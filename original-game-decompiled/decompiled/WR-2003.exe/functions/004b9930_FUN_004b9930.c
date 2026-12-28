
/* ==== FUN_004b9930 @ 004b9930 ==== 
 * signature: undefined FUN_004b9930(void)
 * body: 004b9930-004b9a0f
 */

void __fastcall FUN_004b9930(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int local_8;
  int local_4;
  
  FUN_004b93f0();
  local_4 = 0;
  local_8 = 0;
  puVar4 = (undefined4 *)0x0;
  if (*(short *)(param_1 + 0xc) != 0) {
    do {
      if ((puVar4 == (undefined4 *)0x0) ||
         (puVar3 = puVar4, local_8 % *(int *)(*(int *)(param_1 + 0x24) + 8) == 0)) {
        iVar2 = FUN_00423d90(0x38);
        if (iVar2 == 0) {
          puVar3 = (undefined4 *)0x0;
        }
        else {
          iVar2 = local_4 + 1;
          puVar3 = (undefined4 *)
                   FUN_004b8750(local_4,*(undefined4 *)(param_1 + 0x2c),
                                *(undefined4 *)(param_1 + 0x44));
          local_4 = iVar2;
          if (puVar3 != (undefined4 *)0x0) {
            puVar3[1] = puVar3[1] + 1;
          }
        }
        if (puVar4 != (undefined4 *)0x0) {
          piVar1 = puVar4 + 1;
          *piVar1 = *piVar1 + -1;
          if (*piVar1 == 0) {
            puVar4[1] = 0xffffffff;
            (**(code **)*puVar4)(1);
          }
        }
      }
      if (puVar3 != (undefined4 *)0x0) {
        puVar3[1] = puVar3[1] + 1;
      }
      puVar4 = puVar3;
      FUN_004e1e10(local_8);
      FUN_004b9a10(puVar4);
      local_8 = local_8 + 1;
      puVar4 = puVar3;
    } while (local_8 < (int)(uint)*(ushort *)(param_1 + 0xc));
    if (puVar3 != (undefined4 *)0x0) {
      piVar1 = puVar3 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        puVar3[1] = 0xffffffff;
        (**(code **)*puVar3)(1);
      }
    }
  }
  return;
}


