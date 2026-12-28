
/* ==== FUN_005ccc90 @ 005ccc90 ==== 
 * signature: undefined FUN_005ccc90(void)
 * body: 005ccc90-005ccdb8
 */

undefined4 __fastcall FUN_005ccc90(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_c;
  
  iVar4 = param_1[8] * param_1[7];
  iVar6 = iVar4 * iVar4 * 4;
  param_1[1] = iVar4;
  *param_1 = 0x2edbe6ff;
  uVar2 = thunk_FUN_00479a60(iVar6);
  iVar1 = iVar4 * 4;
  param_1[3] = uVar2;
  uVar2 = thunk_FUN_00479a60(iVar1);
  param_1[4] = uVar2;
  uVar2 = thunk_FUN_00479a60(iVar1);
  param_1[5] = uVar2;
  local_c = 0;
  if (0 < (int)param_1[7]) {
    do {
      iVar5 = 0;
      iVar7 = 0x1c;
      do {
        if (*(int *)(iVar7 + param_1[6]) != 1) {
          FUN_005cc760(local_c,iVar5);
        }
        iVar7 = iVar7 + 4;
        iVar5 = iVar5 + 1;
      } while (iVar7 < 0x34);
      local_c = local_c + 1;
    } while (local_c < (int)param_1[7]);
  }
  uVar2 = thunk_FUN_00479a60(iVar6);
  *(undefined4 *)(param_1[6] + 0x10) = uVar2;
  *(int *)(param_1[6] + 8) = iVar4;
  uVar2 = FUN_00445ce0(param_1[6] + 4);
  if (param_1[3] != 0) {
    thunk_FUN_00479b20(param_1[3]);
    param_1[3] = 0;
  }
  if (param_1[5] != 0) {
    thunk_FUN_00479b20(param_1[5]);
    param_1[5] = 0;
  }
  if (param_1[4] != 0) {
    thunk_FUN_00479b20(param_1[4]);
    param_1[4] = 0;
  }
  uVar3 = thunk_FUN_00479a60(iVar1);
  *(undefined4 *)(param_1[6] + 0x14) = uVar3;
  uVar3 = thunk_FUN_00479a60(iVar1);
  *(undefined4 *)(param_1[6] + 0x18) = uVar3;
  *(undefined4 *)(param_1[6] + 4) = 0x2edbe6ff;
  return uVar2;
}


