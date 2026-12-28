
/* ==== FUN_0042b890 @ 0042b890 ==== 
 * signature: undefined FUN_0042b890(void)
 * body: 0042b890-0042b9cb
 */

void FUN_0042b890(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  int *piVar5;
  int local_18;
  undefined2 local_14;
  undefined2 local_12;
  int *local_10;
  int local_c;
  undefined2 local_8;
  undefined2 local_6;
  undefined1 *local_4;
  
  FUN_0042c430(0);
  local_18 = param_1;
  uVar1 = FUN_0043fd80(param_1);
  iVar2 = FUN_004246a0(&local_18,uVar1);
  if (local_10 != &local_c) {
    if (local_10 != (int *)0x0) {
      thunk_FUN_00479b20(local_10);
    }
    local_10 = (int *)0x0;
    local_14 = 0;
  }
  local_12 = 0;
  if (iVar2 != 0) {
    iVar3 = *(ushort *)(iVar2 + 6) - 1;
    if (-1 < iVar3) {
      piVar5 = (int *)(*(int *)(iVar2 + 8) + iVar3 * 4);
      do {
        if (*piVar5 == param_2) break;
        iVar3 = iVar3 + -1;
        piVar5 = piVar5 + -1;
      } while (-1 < iVar3);
    }
    uVar4 = *(ushort *)(iVar2 + 6) - 1;
    *(ushort *)(iVar2 + 6) = uVar4;
    if (iVar3 < (int)(uint)uVar4) {
      do {
        *(undefined4 *)(*(int *)(iVar2 + 8) + iVar3 * 4) =
             *(undefined4 *)(*(int *)(iVar2 + 8) + 4 + iVar3 * 4);
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)(uint)*(ushort *)(iVar2 + 6));
    }
    if (*(short *)(iVar2 + 6) == 0) {
      local_8 = 0;
      local_6 = 0;
      local_4 = (undefined1 *)0x0;
      local_c = param_1;
      uVar1 = FUN_0043fd80(param_1);
      FUN_004245b0(&local_c,uVar1);
      if ((local_4 != &stack0x00000000) && (local_4 != (undefined1 *)0x0)) {
        thunk_FUN_00479b20(local_4);
      }
      iVar3 = *(int *)(iVar2 + 8);
      if (iVar3 != iVar2 + 0xc) {
        if (iVar3 != 0) {
          thunk_FUN_00479b20(iVar3);
        }
        *(undefined4 *)(iVar2 + 8) = 0;
        *(undefined2 *)(iVar2 + 4) = 0;
      }
      *(undefined2 *)(iVar2 + 6) = 0;
      thunk_FUN_00479b20(iVar2);
      *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) & 0xffffdfff;
    }
  }
  return;
}


