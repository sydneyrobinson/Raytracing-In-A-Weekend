#include <iostream>


int main() {
	// image
	int image_width = 256;
	int image_height = 256;

	// render     - uses PMM Image Format

	std::cout << "P3\n" << image_width << ' ' << image_height << "\n255\n";

	// pixels written out in rows
	// rows written from left to right
	// rows written from top to bottom
	for (int j = 0; j < image_height; j++) {
		for (int i = 0; i < image_width; i++) {
			auto r = double(i) / (image_width - 1);  // auto: compiler deduces a variables data type from its init at compile time
			auto g = double(j) / (image_height - 1); // auto has no hidden cost because it is done at compile-time
			auto b = 0.0;

			int ir = int(255.999 * r);
			int ig = int(255.999 * g);
			int ib = int(255.999 * b);

			std::cout << ir << ' ' << ig << ' ' << ib << '\n';
		}
	}

}