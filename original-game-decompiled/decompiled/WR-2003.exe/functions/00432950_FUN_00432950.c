
/* ==== FUN_00432950 @ 00432950 ==== 
 * signature: undefined FUN_00432950(void)
 * body: 00432950-004329b5
 */

void __thiscall FUN_00432950(undefined4 *param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = *(ushort *)((int)param_1 + 0xe) - 1;
  if (-1 < iVar2) {
    piVar3 = (int *)(param_1[4] + iVar2 * 4);
    do {
      if (*piVar3 == param_2) break;
      iVar2 = iVar2 + -1;
      piVar3 = piVar3 + -1;
    } while (-1 < iVar2);
  }
  uVar1 = *(ushort *)((int)param_1 + 0xe) - 1;
  *(ushort *)((int)param_1 + 0xe) = uVar1;
  if (iVar2 < (int)(uint)uVar1) {
    do {
      *(undefined4 *)(param_1[4] + iVar2 * 4) = *(undefined4 *)(param_1[4] + 4 + iVar2 * 4);
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)((int)param_1 + 0xe));
  }
  iVar2 = param_1[2];
  param_1[2] = iVar2 + -1;
  if ((iVar2 + -1 == 0) && (param_1 != (undefined4 *)0x0)) {
    (**(code **)*param_1)(1);
  }
  return;
}


