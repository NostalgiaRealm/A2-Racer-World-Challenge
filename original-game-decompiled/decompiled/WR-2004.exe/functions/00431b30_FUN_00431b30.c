
/* ==== FUN_00431b30 @ 00431b30 ==== 
 * signature: undefined FUN_00431b30(void)
 * body: 00431b30-00431b8e
 */

void __thiscall FUN_00431b30(undefined4 *param_1,int param_2)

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
  if (iVar2 + -1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00431b8a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)*param_1)();
    return;
  }
  return;
}


