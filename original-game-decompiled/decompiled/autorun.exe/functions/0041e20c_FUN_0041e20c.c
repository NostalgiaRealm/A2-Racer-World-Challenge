
/* ==== FUN_0041e20c @ 0041e20c ==== 
 * signature: int __register FUN_0041e20c(void)
 * body: 0041e20c-0041e233
 */

int FUN_0041e20c(void)

{
  byte bVar1;
  int iVar2;
  
  if (DAT_0044a724 != (code *)0x0) {
    iVar2 = (*DAT_0044a724)();
    if (iVar2 != 0) {
      bVar1 = 1;
      goto LAB_0041e22c;
    }
  }
  bVar1 = 0;
LAB_0041e22c:
  return -(uint)bVar1;
}


