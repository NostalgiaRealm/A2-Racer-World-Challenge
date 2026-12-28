
/* ==== FUN_0040c9ab @ 0040c9ab ==== 
 * signature: undefined __register FUN_0040c9ab(void)
 * body: 0040c9ab-0040c9b5
 */

void FUN_0040c9ab(void)

{
  char cVar1;
  char *unaff_ESI;
  
  do {
    cVar1 = *unaff_ESI;
    if (cVar1 == '\0') {
      return;
    }
    unaff_ESI = unaff_ESI + 1;
  } while (cVar1 == ' ');
  return;
}


