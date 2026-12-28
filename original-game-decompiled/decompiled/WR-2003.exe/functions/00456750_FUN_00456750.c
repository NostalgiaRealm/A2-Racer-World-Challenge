
/* ==== FUN_00456750 @ 00456750 ==== 
 * signature: undefined FUN_00456750(void)
 * body: 00456750-00456878
 */

/* WARNING: Removing unreachable block (ram,0x00456761) */

void __fastcall FUN_00456750(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  uint local_4;
  
  puVar2 = *(undefined4 **)(param_1 + 0x60);
  while (puVar2 != (undefined4 *)0x0) {
    uVar1 = *puVar2;
    puVar2 = (undefined4 *)puVar2[1];
    FUN_00423dd0(uVar1);
  }
  iVar5 = *(int *)(param_1 + 0x60);
  while (iVar5 != 0) {
    *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(iVar5 + 4);
    if (iVar5 != 0) {
      FUN_0047bb80(iVar5,0xc);
    }
    iVar5 = *(int *)(param_1 + 0x60);
  }
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  local_4 = 0;
  if (*(int *)(param_1 + 0x38) != 0) {
    do {
      piVar3 = *(int **)(*(int *)(*(int *)(param_1 + 0x30) + local_4 * 4) + 0x30);
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        for (puVar2 = (undefined4 *)(**(code **)(*piVar3 + 4))(); puVar2 != (undefined4 *)0x0;
            puVar2 = (undefined4 *)puVar2[1]) {
          if (puVar2 == &DAT_00667000) goto LAB_004567ee;
        }
        piVar3 = (int *)0x0;
      }
LAB_004567ee:
      piVar4 = (int *)FUN_00423d90(0x38);
      if (piVar4 == (int *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        *piVar4 = (int)piVar3;
        piVar4[10] = piVar3[0x14];
        piVar4[0xb] = piVar3[0x15];
        piVar4[0xc] = piVar3[0x16];
        piVar6 = piVar3 + 0xb;
        piVar7 = piVar4;
        for (iVar5 = 9; piVar7 = piVar7 + 1, iVar5 != 0; iVar5 = iVar5 + -1) {
          *piVar7 = *piVar6;
          piVar6 = piVar6 + 1;
        }
        piVar4[0xd] = piVar3[0x17];
      }
      puVar2 = (undefined4 *)FUN_0047bb40(0xc);
      *puVar2 = piVar4;
      puVar2[1] = 0;
      puVar2[2] = *(undefined4 *)(param_1 + 100);
      if (*(int *)(param_1 + 100) == 0) {
        *(undefined4 **)(param_1 + 0x60) = puVar2;
      }
      else {
        *(undefined4 **)(*(int *)(param_1 + 100) + 4) = puVar2;
      }
      *(undefined4 **)(param_1 + 100) = puVar2;
      *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
      local_4 = local_4 + 1;
    } while (local_4 < *(uint *)(param_1 + 0x38));
  }
  return;
}


