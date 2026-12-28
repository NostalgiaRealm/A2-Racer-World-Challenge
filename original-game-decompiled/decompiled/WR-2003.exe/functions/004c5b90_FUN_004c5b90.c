
/* ==== FUN_004c5b90 @ 004c5b90 ==== 
 * signature: undefined FUN_004c5b90(void)
 * body: 004c5b90-004c5bcb
 */

int __thiscall FUN_004c5b90(int param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = __ftol();
  if (param_3 != '\0') {
    iVar2 = *(ushort *)(param_1 + 0xdc) - 1;
    if (iVar1 < 0) {
      return 0;
    }
    if (iVar2 < iVar1) {
      iVar1 = iVar2;
    }
  }
  return iVar1;
}


