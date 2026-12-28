
/* ==== FUN_0054eec0 @ 0054eec0 ==== 
 * signature: undefined FUN_0054eec0(void)
 * body: 0054eec0-0054efce
 */

undefined4 __thiscall FUN_0054eec0(int *param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = __strcmpi((char *)(*param_2 + 6),s_Patrol_0064e4e4);
  if (iVar2 == 0) {
    uVar3 = FUN_00547e30(param_3,param_1);
    return uVar3;
  }
  iVar2 = __strcmpi((char *)(*param_2 + 6),s_StandStill_0064e410);
  if (iVar2 == 0) {
    cVar1 = (**(code **)(*param_1 + 0xa0))();
    if (cVar1 != '\0') {
      uVar3 = FUN_00548cd0(param_3,param_1);
      return uVar3;
    }
    return 0;
  }
  iVar2 = __strcmpi((char *)(*param_2 + 6),&DAT_0064e4dc);
  if (iVar2 == 0) {
    uVar3 = FUN_00548660(param_3,param_1);
    return uVar3;
  }
  iVar2 = __strcmpi((char *)(*param_2 + 6),s_BreakFree_0064e128);
  if (iVar2 == 0) {
    uVar3 = FUN_00546050(param_3,param_1);
    return uVar3;
  }
  iVar2 = __strcmpi((char *)(*param_2 + 6),&DAT_0064e4d4);
  if (iVar2 == 0) {
    uVar3 = FUN_005458d0(param_3,param_1);
    return uVar3;
  }
  uVar3 = FUN_0054e430(param_2,param_3);
  return uVar3;
}


