
/* ==== FUN_0054f8b0 @ 0054f8b0 ==== 
 * signature: undefined FUN_0054f8b0(void)
 * body: 0054f8b0-0054f941
 */

void __thiscall FUN_0054f8b0(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = param_1[0x28];
  iVar2 = param_1[0x27];
  iVar3 = -1;
  if (iVar1 != iVar2) {
    param_1[0x27] = iVar1;
    iVar3 = iVar2;
  }
  if ((-1 < param_1[0x27]) && (*(int *)(param_1[0x22] + param_1[0x27] * 4) != 0)) {
    if (iVar1 != iVar2) {
      FUN_004a0d20();
      if (-1 < iVar3) {
        FUN_0054fff0(param_2,param_1[0x2a]);
      }
      FUN_0054ffb0(param_2,param_1[0x2a]);
    }
    FUN_00550040(param_2,param_1[0x2a]);
  }
  (**(code **)(*param_1 + 0x48))(param_2);
  return;
}


