
/* ==== FUN_004b64f0 @ 004b64f0 ==== 
 * signature: undefined FUN_004b64f0(void)
 * body: 004b64f0-004b65fe
 */

void __fastcall FUN_004b64f0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int local_8;
  int local_4;
  
  FUN_004b5f90();
  puVar4 = (undefined4 *)0x0;
  local_8 = 0;
  local_4 = 0;
  if (*(short *)(param_1 + 0xc) != 0) {
    do {
      if ((puVar4 == (undefined4 *)0x0) ||
         (puVar2 = puVar4, local_4 % *(int *)(*(int *)(param_1 + 0x24) + 8) == 0)) {
        iVar1 = thunk_FUN_00479a60(0x38);
        if (iVar1 == 0) {
          puVar2 = (undefined4 *)0x0;
        }
        else {
          iVar1 = local_8 + 1;
          puVar2 = (undefined4 *)
                   FUN_004b5310(local_8,*(undefined4 *)(param_1 + 0x2c),
                                *(undefined4 *)(param_1 + 0x44));
          local_8 = iVar1;
          if (puVar2 != (undefined4 *)0x0) {
            puVar2[1] = puVar2[1] + 1;
          }
        }
        if (puVar4 != (undefined4 *)0x0) {
          piVar3 = puVar4 + 1;
          *piVar3 = *piVar3 + -1;
          if (*piVar3 == 0) {
            puVar4[1] = 0xffffffff;
            (**(code **)*puVar4)(1);
          }
        }
      }
      if (puVar2 != (undefined4 *)0x0) {
        puVar2[1] = puVar2[1] + 1;
      }
      piVar3 = (int *)FUN_0047c0c0(local_4);
      iVar1 = *piVar3;
      if (puVar2 != (undefined4 *)0x0) {
        puVar2[1] = puVar2[1] + 1;
      }
      puVar4 = *(undefined4 **)(iVar1 + 0x44);
      if (puVar4 != (undefined4 *)0x0) {
        piVar3 = puVar4 + 1;
        *piVar3 = *piVar3 + -1;
        if (*piVar3 == 0) {
          puVar4[1] = 0xffffffff;
          (**(code **)*puVar4)(1);
        }
      }
      *(undefined4 **)(iVar1 + 0x44) = puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        piVar3 = puVar2 + 1;
        *piVar3 = *piVar3 + -1;
        if (*piVar3 == 0) {
          puVar2[1] = 0xffffffff;
          (**(code **)*puVar2)(1);
        }
      }
      local_4 = local_4 + 1;
      puVar4 = puVar2;
    } while (local_4 < (int)(uint)*(ushort *)(param_1 + 0xc));
    if (puVar2 != (undefined4 *)0x0) {
      piVar3 = puVar2 + 1;
      *piVar3 = *piVar3 + -1;
      if (*piVar3 == 0) {
        puVar2[1] = 0xffffffff;
        (**(code **)*puVar2)(1);
      }
    }
  }
  return;
}


