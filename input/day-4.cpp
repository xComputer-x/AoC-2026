/**
 * Check barcodes of each size.
 * For each barcode put it into some position in string.
 * We can now determine what set of colors can be at a certain position.
 * As we go further we'll limit that set of colors and eventualy reach the final configuration.
 * If at some point a certain position would be expected of only having certain color,
 * we can get rid of the barcode of that length.
 */
