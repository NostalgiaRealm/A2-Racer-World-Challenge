
/* ==== FUN_0054a0d0 @ 0054a0d0 ==== 
 * signature: undefined FUN_0054a0d0(void)
 * body: 0054a0d0-0054a161
 */

void __thiscall FUN_0054a0d0(int *param_1,undefined4 param_2)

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
      FUN_0049e9f0();
      if (-1 < iVar3) {
        FUN_0054a7a0(param_2,param_1[0x2a]);
      }
      FUN_0054a760(param_2,param_1[0x2a]);
    }
    FUN_0054a7f0(param_2,param_1[0x2a]);
  }
  (**(code **)(*param_1 + 0x48))(param_2);
  return;
}


