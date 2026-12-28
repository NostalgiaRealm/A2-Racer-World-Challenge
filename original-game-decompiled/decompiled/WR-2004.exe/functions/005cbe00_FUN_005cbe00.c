
/* ==== FUN_005cbe00 @ 005cbe00 ==== 
 * signature: undefined FUN_005cbe00(void)
 * body: 005cbe00-005cc02f
 */

undefined4 __thiscall
FUN_005cbe00(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *local_4;
  
  iVar6 = param_4;
  *(undefined4 *)(param_1 + 0x68) = param_2;
  iVar2 = thunk_FUN_00479a60(0x68);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_005cbae0(param_1,param_3,0,0);
  }
  *(undefined4 *)(param_1 + 0x8c) = uVar3;
  uVar3 = *(undefined4 *)(param_3 + 0x98);
  if (*(ushort *)(param_1 + 0x84) <= *(ushort *)(param_1 + 0x86)) {
    FUN_00428ee0();
  }
  *(undefined4 *)(*(int *)(param_1 + 0x88) + (uint)*(ushort *)(param_1 + 0x86) * 4) = uVar3;
  *(short *)(param_1 + 0x86) = *(short *)(param_1 + 0x86) + 1;
  iVar2 = 0;
  if (*(short *)(param_4 + 2) != 0) {
    local_4 = (undefined4 *)(param_1 + 0x38);
    do {
      iVar4 = thunk_FUN_00479a60(0x68);
      if (iVar4 == 0) {
        param_4 = 0;
      }
      else {
        param_4 = FUN_005cbae0(param_1,*(undefined4 *)(*(int *)(iVar6 + 4) + iVar2 * 4),param_3,
                               *(undefined4 *)(*(int *)(param_5 + 4) + iVar2 * 4));
      }
      if (*(ushort *)(param_1 + 0x90) <= *(ushort *)(param_1 + 0x92)) {
        FUN_00428ee0();
      }
      *(int *)(*(int *)(param_1 + 0x94) + (uint)*(ushort *)(param_1 + 0x92) * 4) = param_4;
      *(short *)(param_1 + 0x92) = *(short *)(param_1 + 0x92) + 1;
      uVar3 = *(undefined4 *)(*(int *)(*(int *)(iVar6 + 4) + iVar2 * 4) + 0x98);
      if (*(ushort *)(param_1 + 0x84) <= *(ushort *)(param_1 + 0x86)) {
        FUN_00428ee0();
      }
      *(undefined4 *)(*(int *)(param_1 + 0x88) + (uint)*(ushort *)(param_1 + 0x86) * 4) = uVar3;
      *(short *)(param_1 + 0x86) = *(short *)(param_1 + 0x86) + 1;
      *local_4 = 0;
      iVar2 = iVar2 + 1;
      local_4 = local_4 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(iVar6 + 2));
  }
  FUN_00429d60(param_1);
  puVar5 = (undefined4 *)thunk_FUN_00479a60(0x24);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    FUN_00443ea0();
    puVar7 = puVar5;
    for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
    puVar5[6] = param_1;
    puVar5[7] = (uint)*(ushort *)(param_1 + 0x92);
    puVar5[8] = 6;
    iVar6 = 0x1c;
    do {
      *(undefined4 *)(iVar6 + puVar5[6]) = 0;
      iVar6 = iVar6 + 4;
    } while (iVar6 < 0x34);
  }
  piVar1 = (int *)(puVar5[6] + 0x1c + *(int *)(param_1 + 0x78) * 4);
  if (*piVar1 == 0) {
    *piVar1 = 1;
    puVar5[8] = puVar5[8] + -1;
  }
  iVar6 = *(int *)(param_1 + 0x74) + 3;
  if (*(int *)(puVar5[6] + 0x1c + iVar6 * 4) == 0) {
    *(undefined4 *)(puVar5[6] + 0x1c + iVar6 * 4) = 1;
    puVar5[8] = puVar5[8] + -1;
  }
  piVar1 = (int *)(puVar5[6] + 0x1c + (*(int *)(param_1 + 0x78) + 3) * 4);
  if (*piVar1 == 0) {
    *piVar1 = 1;
    puVar5[8] = puVar5[8] + -1;
  }
  iVar6 = *(int *)(param_1 + 0x7c) + 3;
  if (*(int *)(puVar5[6] + 0x1c + iVar6 * 4) == 0) {
    *(undefined4 *)(puVar5[6] + 0x1c + iVar6 * 4) = 1;
    puVar5[8] = puVar5[8] + -1;
  }
  uVar3 = FUN_005ccc90();
  thunk_FUN_00479b20(puVar5);
  return uVar3;
}


