
/* ==== FUN_004972e0 @ 004972e0 ==== 
 * signature: undefined FUN_004972e0(void)
 * body: 004972e0-004973b9
 */

void __thiscall FUN_004972e0(int param_1,undefined4 *param_2)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  
  uVar2 = *(ushort *)(param_1 + 0x24);
  iVar4 = 0;
  if (uVar2 != 0) {
    do {
      iVar3 = *(int *)(*(int *)(param_1 + 0x20) + iVar4 * 4);
      if ((*(int *)(iVar3 + 0xc) == param_2[3]) &&
         (iVar3 = __strcmpi((char *)(*(int *)(iVar3 + 8) + 6),(char *)(param_2[2] + 6)), iVar3 == 0)
         ) {
        iVar3 = *(int *)(param_1 + 0x20);
        uVar2 = *(ushort *)(param_1 + 0x24);
        for (iVar4 = iVar3 + 4 + iVar4 * 4; iVar4 != iVar3 + (uint)uVar2 * 4; iVar4 = iVar4 + 4) {
          FUN_00472b80(iVar4);
        }
        iVar3 = *(int *)(param_1 + 0x20) + (uint)*(ushort *)(param_1 + 0x24) * 4;
        for (iVar4 = iVar3 + -4; iVar4 != iVar3; iVar4 = iVar4 + 4) {
          FUN_0041c140(0);
        }
        *(short *)(param_1 + 0x24) = *(short *)(param_1 + 0x24) + -1;
        piVar1 = param_2 + 1;
        *piVar1 = *piVar1 + -1;
        if (*piVar1 != 0) {
          return;
        }
        param_2[1] = 0xffffffff;
                    /* WARNING: Could not recover jumptable at 0x00497395. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)*param_2)();
        return;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)uVar2);
  }
  if (param_2 != (undefined4 *)0x0) {
    piVar1 = param_2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      param_2[1] = 0xffffffff;
      (**(code **)*param_2)(1);
    }
  }
  return;
}


