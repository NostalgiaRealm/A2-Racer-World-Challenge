
/* ==== FUN_0042c3c0 @ 0042c3c0 ==== 
 * signature: undefined FUN_0042c3c0(void)
 * body: 0042c3c0-0042c502
 */

void FUN_0042c3c0(int param_1,int param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int local_18;
  undefined2 local_14;
  undefined2 local_12;
  int *local_10;
  int local_c;
  undefined2 local_8;
  undefined2 local_6;
  undefined1 *local_4;
  
  FUN_004267b0(0);
  local_18 = param_1;
  uVar2 = FUN_004412f0(param_1);
  iVar3 = FUN_00424eb0(&local_18,uVar2);
  if (local_10 != &local_c) {
    if (local_10 != (int *)0x0) {
      FUN_00423dd0(local_10);
    }
    local_10 = (int *)0x0;
    local_14 = 0;
  }
  local_12 = 0;
  if (iVar3 != 0) {
    iVar4 = *(ushort *)(iVar3 + 6) - 1;
    if (-1 < iVar4) {
      piVar5 = (int *)(*(int *)(iVar3 + 8) + iVar4 * 4);
      do {
        if (*piVar5 == param_2) break;
        iVar4 = iVar4 + -1;
        piVar5 = piVar5 + -1;
      } while (-1 < iVar4);
    }
    uVar1 = *(ushort *)(iVar3 + 6) - 1;
    *(ushort *)(iVar3 + 6) = uVar1;
    if (iVar4 < (int)(uint)uVar1) {
      do {
        *(undefined4 *)(*(int *)(iVar3 + 8) + iVar4 * 4) =
             *(undefined4 *)(*(int *)(iVar3 + 8) + 4 + iVar4 * 4);
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)(uint)*(ushort *)(iVar3 + 6));
    }
    if (*(short *)(iVar3 + 6) == 0) {
      local_8 = 0;
      local_6 = 0;
      local_4 = (undefined1 *)0x0;
      local_c = param_1;
      uVar2 = FUN_004412f0(param_1);
      FUN_00424db0(&local_c,uVar2);
      if ((local_4 != &stack0x00000000) && (local_4 != (undefined1 *)0x0)) {
        FUN_00423dd0(local_4);
      }
      iVar4 = *(int *)(iVar3 + 8);
      if (iVar4 != iVar3 + 0xc) {
        if (iVar4 != 0) {
          FUN_00423dd0(iVar4);
        }
        *(undefined4 *)(iVar3 + 8) = 0;
        *(undefined2 *)(iVar3 + 4) = 0;
      }
      *(undefined2 *)(iVar3 + 6) = 0;
      FUN_00423dd0(iVar3);
      *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) & 0xffffdfff;
    }
  }
  return;
}


