
/* ==== FUN_005b0690 @ 005b0690 ==== 
 * signature: undefined FUN_005b0690(void)
 * body: 005b0690-005b08a6
 */

/* WARNING: Removing unreachable block (ram,0x005b0800) */
/* WARNING: Removing unreachable block (ram,0x005b070a) */
/* WARNING: Removing unreachable block (ram,0x005b06a6) */
/* WARNING: Removing unreachable block (ram,0x005b06c4) */
/* WARNING: Removing unreachable block (ram,0x005b072f) */
/* WARNING: Removing unreachable block (ram,0x005b0825) */

uint __thiscall FUN_005b0690(int param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint local_40;
  uint local_8;
  
  if (*param_2 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    for (local_8 = 0; local_8 < *(uint *)(param_1 + 0xc); local_8 = local_8 + 1) {
      if (*(int *)(*(int *)(param_1 + 4) + local_8 * 4) == 0) {
        piVar1 = (int *)(*(int *)(param_1 + 4) + local_8 * 4);
        if (*param_2 != 0) {
          FUN_005384b0();
        }
        if (*piVar1 != 0) {
          FUN_00401960();
        }
        *piVar1 = *param_2;
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
        return local_8;
      }
    }
    uVar2 = *(uint *)(param_1 + 0xc);
    if ((*(uint *)(param_1 + 8) <= uVar2) &&
       (uVar3 = uVar2 + *(int *)(param_1 + 0x14), uVar3 != *(uint *)(param_1 + 8))) {
      local_40 = uVar3;
      if (uVar3 < *(uint *)(param_1 + 0xc)) {
        for (; local_40 < *(uint *)(param_1 + 0xc); local_40 = local_40 + 1) {
          if (*(int *)(*(int *)(param_1 + 4) + local_40 * 4) != 0) {
            *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
          }
        }
        *(uint *)(param_1 + 0xc) = uVar3;
      }
      uVar4 = *(undefined4 *)(param_1 + 8);
      *(uint *)(param_1 + 8) = uVar3;
      uVar4 = FUN_00459ff0(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                           *(undefined4 *)(param_1 + 4),uVar4);
      *(undefined4 *)(param_1 + 4) = uVar4;
    }
    FUN_00459650(uVar2,param_2);
  }
  return uVar2;
}


