
/* ==== FUN_0042c050 @ 0042c050 ==== 
 * signature: undefined FUN_0042c050(void)
 * body: 0042c050-0042c151
 */

void FUN_0042c050(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int local_c;
  undefined2 local_8;
  undefined2 local_6;
  undefined1 *local_4;
  
  FUN_004267b0(0);
  local_c = param_1;
  uVar1 = FUN_004412f0(param_1);
  iVar2 = FUN_00424eb0(&local_c,uVar1);
  if (local_4 != &stack0x00000000) {
    if (local_4 != (undefined1 *)0x0) {
      FUN_00423dd0(local_4);
    }
    local_4 = (undefined1 *)0x0;
    local_8 = 0;
  }
  local_6 = 0;
  if (iVar2 != 0) {
    if (*(ushort *)(iVar2 + 4) <= *(ushort *)(iVar2 + 6)) {
      FUN_00429870();
    }
    *(undefined4 *)(*(int *)(iVar2 + 8) + (uint)*(ushort *)(iVar2 + 6) * 4) = param_2;
    *(short *)(iVar2 + 6) = *(short *)(iVar2 + 6) + 1;
    return;
  }
  piVar3 = (int *)FUN_00423d90(0xc);
  piVar4 = (int *)0x0;
  if (piVar3 != (int *)0x0) {
    *(undefined2 *)(piVar3 + 1) = 0;
    *(undefined2 *)((int)piVar3 + 6) = 0;
    piVar3[2] = 0;
    piVar4 = piVar3;
  }
  *piVar4 = param_1;
  if (*(ushort *)(piVar4 + 1) <= *(ushort *)((int)piVar4 + 6)) {
    FUN_00429870();
  }
  *(undefined4 *)(piVar4[2] + (uint)*(ushort *)((int)piVar4 + 6) * 4) = param_2;
  *(short *)((int)piVar4 + 6) = *(short *)((int)piVar4 + 6) + 1;
  uVar1 = FUN_004412f0(*piVar4);
  FUN_00424d00(piVar4,uVar1);
  *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) | 0x1000;
  return;
}


