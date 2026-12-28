
/* ==== FUN_0054bf6a @ 0054bf6a ==== 
 * signature: undefined FUN_0054bf6a(void)
 * body: 0054bf6a-0054bfc2
 */

void FUN_0054bf6a(void)

{
  byte in_AL;
  int *unaff_ESI;
  int iVar1;
  
  if ((in_AL & 1) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = unaff_ESI[0x1b];
  }
  FUN_004a07e0(iVar1,0);
  *(byte *)(iVar1 + 0x14) = *(byte *)(iVar1 + 0x14) | 1;
  FUN_004a5420(0);
  if (unaff_ESI[0x9b] != 0) {
    FUN_004b1b70();
  }
  *(undefined1 *)(unaff_ESI + 0x9a) = 0;
  unaff_ESI[0xa6] = -1;
  (**(code **)(*unaff_ESI + 0x5c))();
  FUN_004a0b50(0);
  return;
}


