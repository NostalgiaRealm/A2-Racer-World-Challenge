
/* ==== FUN_005bb310 @ 005bb310 ==== 
 * signature: undefined FUN_005bb310(void)
 * body: 005bb310-005bb62e
 */

/* WARNING: Removing unreachable block (ram,0x005bb577) */
/* WARNING: Removing unreachable block (ram,0x005bb40d) */
/* WARNING: Removing unreachable block (ram,0x005bb42b) */
/* WARNING: Removing unreachable block (ram,0x005bb44e) */
/* WARNING: Removing unreachable block (ram,0x005bb381) */
/* WARNING: Removing unreachable block (ram,0x005bb326) */
/* WARNING: Removing unreachable block (ram,0x005bb351) */
/* WARNING: Removing unreachable block (ram,0x005bb36f) */
/* WARNING: Removing unreachable block (ram,0x005bb392) */
/* WARNING: Removing unreachable block (ram,0x005bb3db) */
/* WARNING: Removing unreachable block (ram,0x005bb43d) */
/* WARNING: Removing unreachable block (ram,0x005bb5a9) */

uint __thiscall FUN_005bb310(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint local_58;
  uint local_8;
  
  if (*param_2 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    for (local_8 = 0; local_8 < *(uint *)(param_1 + 0xc); local_8 = local_8 + 1) {
      if (*(int *)(*(int *)(param_1 + 4) + local_8 * 4) == 0) {
        piVar1 = (int *)(*(int *)(param_1 + 4) + local_8 * 4);
        if (*param_2 != 0) {
          *(int *)(*param_2 + 4) = *(int *)(*param_2 + 4) + 1;
        }
        if (*piVar1 != 0) {
          puVar2 = (undefined4 *)*piVar1;
          puVar2[1] = puVar2[1] + -1;
          if ((puVar2[1] == 0) && (puVar2 != (undefined4 *)0x0)) {
            (**(code **)*puVar2)(1);
          }
        }
        *piVar1 = *param_2;
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
        return local_8;
      }
    }
    uVar3 = *(uint *)(param_1 + 0xc);
    if ((*(uint *)(param_1 + 8) <= uVar3) &&
       (uVar4 = uVar3 + *(int *)(param_1 + 0x14), uVar4 != *(uint *)(param_1 + 8))) {
      local_58 = uVar4;
      if (uVar4 < *(uint *)(param_1 + 0xc)) {
        for (; local_58 < *(uint *)(param_1 + 0xc); local_58 = local_58 + 1) {
          if (*(int *)(*(int *)(param_1 + 4) + local_58 * 4) != 0) {
            *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
          }
        }
        *(uint *)(param_1 + 0xc) = uVar4;
      }
      uVar5 = *(undefined4 *)(param_1 + 8);
      *(uint *)(param_1 + 8) = uVar4;
      uVar5 = FUN_0045b940(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                           *(undefined4 *)(param_1 + 4),uVar5);
      *(undefined4 *)(param_1 + 4) = uVar5;
    }
    FUN_0045abc0(uVar3,param_2);
  }
  return uVar3;
}


