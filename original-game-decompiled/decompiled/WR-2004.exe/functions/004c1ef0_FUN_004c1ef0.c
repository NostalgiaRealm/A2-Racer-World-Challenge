
/* ==== FUN_004c1ef0 @ 004c1ef0 ==== 
 * signature: undefined FUN_004c1ef0(void)
 * body: 004c1ef0-004c1f29
 */

int __thiscall FUN_004c1ef0(int param_1,undefined4 param_2,char param_3)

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


