
/* ==== FUN_00486f50 @ 00486f50 ==== 
 * signature: undefined FUN_00486f50(void)
 * body: 00486f50-0048702c
 */

void __fastcall FUN_00486f50(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *local_c;
  int local_8;
  uint local_4;
  
  local_4 = 0;
  local_8 = param_1;
  if (*(int *)(param_1 + 0x14) * *(int *)(param_1 + 0x18) != 0) {
    do {
      puVar1 = *(undefined4 **)(*(int *)(*(int *)(param_1 + 0x10) + local_4 * 4) + 8);
      iVar2 = *(int *)(param_1 + 0x20);
      local_c = puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        puVar1[1] = puVar1[1] + 1;
        uVar3 = *(uint *)(iVar2 + 400);
        uVar4 = 0;
        if (uVar3 != 0) {
          piVar5 = *(int **)(iVar2 + 0x188);
          do {
            if (*piVar5 == 0) {
              FUN_004595c0(&local_c);
              *(int *)(iVar2 + 0x194) = *(int *)(iVar2 + 0x194) + 1;
              param_1 = local_8;
              goto LAB_00486fd7;
            }
            uVar4 = uVar4 + 1;
            piVar5 = piVar5 + 1;
          } while (uVar4 < uVar3);
        }
        FUN_0045d520(uVar3,&local_c);
        param_1 = local_8;
      }
LAB_00486fd7:
      if ((local_c != (undefined4 *)0x0) &&
         (iVar2 = local_c[1], local_c[1] = iVar2 + -1, iVar2 + -1 == 0)) {
        (**(code **)*local_c)(1);
        param_1 = local_8;
      }
      *(byte *)(puVar1 + 7) = *(byte *)(puVar1 + 7) | 1;
      local_4 = local_4 + 1;
    } while (local_4 < (uint)(*(int *)(param_1 + 0x14) * *(int *)(param_1 + 0x18)));
  }
  return;
}


