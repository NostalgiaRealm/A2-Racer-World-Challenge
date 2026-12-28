
/* ==== FUN_00401398 @ 00401398 ==== 
 * signature: int * __register FUN_00401398(void)
 * body: 00401398-004013e6
 */

int * FUN_00401398(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  if (DAT_0044a450 == (int *)0x0) {
    puVar1 = LocalAlloc(0,0x644);
    if (puVar1 == (undefined4 *)0x0) {
      return (int *)0x0;
    }
    *puVar1 = DAT_0044a44c;
    iVar3 = 0;
    DAT_0044a44c = puVar1;
    do {
      piVar2 = puVar1 + iVar3 * 4 + 1;
      *piVar2 = (int)DAT_0044a450;
      iVar3 = iVar3 + 1;
      DAT_0044a450 = piVar2;
    } while (iVar3 != 100);
  }
  piVar2 = DAT_0044a450;
  DAT_0044a450 = (int *)*DAT_0044a450;
  return piVar2;
}


