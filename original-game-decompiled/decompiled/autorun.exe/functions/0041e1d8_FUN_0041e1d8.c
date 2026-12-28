
/* ==== FUN_0041e1d8 @ 0041e1d8 ==== 
 * signature: int __register FUN_0041e1d8(void)
 * body: 0041e1d8-0041e20b
 */

int FUN_0041e1d8(void)

{
  byte bVar1;
  int iVar2;
  
  if (DAT_0044a720 != (code *)0x0) {
    iVar2 = (*DAT_0044a720)();
    if (iVar2 != 0) {
      bVar1 = 1;
      goto LAB_0041e204;
    }
  }
  bVar1 = 0;
LAB_0041e204:
  return -(uint)bVar1;
}


