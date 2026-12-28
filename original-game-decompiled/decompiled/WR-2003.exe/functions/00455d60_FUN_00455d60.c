
/* ==== FUN_00455d60 @ 00455d60 ==== 
 * signature: undefined FUN_00455d60(void)
 * body: 00455d60-00455efb
 */

/* WARNING: Removing unreachable block (ram,0x00455d71) */

void __thiscall FUN_00455d60(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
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
      if ((*(char *)(param_1 + 0x84) != '\0') && (local_4 == *(uint *)(param_1 + 0x6c))) {
        FUN_0044e1c0(param_1 + 0xc0,param_1 + 0xe4);
      }
      FUN_00455610(param_2,local_4);
      piVar3 = *(int **)(*(int *)(*(int *)(param_1 + 0x30) + local_4 * 4) + 0x30);
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        for (puVar2 = (undefined4 *)(**(code **)(*piVar3 + 4))(); puVar2 != (undefined4 *)0x0;
            puVar2 = (undefined4 *)puVar2[1]) {
          if (puVar2 == &DAT_00667000) goto LAB_00455e30;
        }
        piVar3 = (int *)0x0;
      }
LAB_00455e30:
      piVar4 = (int *)FUN_00423d90(0x38);
      if (piVar4 == (int *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        *piVar4 = (int)piVar3;
        piVar4[10] = piVar3[0x14];
        piVar4[0xb] = piVar3[0x15];
        piVar4[0xc] = piVar3[0x16];
        piVar7 = piVar3 + 0xb;
        piVar8 = piVar4;
        for (iVar5 = 9; piVar8 = piVar8 + 1, iVar5 != 0; iVar5 = iVar5 + -1) {
          *piVar8 = *piVar7;
          piVar7 = piVar7 + 1;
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
      if ((*(char *)(param_1 + 0x84) != '\0') && (local_4 == *(uint *)(param_1 + 0x6c))) {
        iVar5 = *(int *)(param_1 + 0x70);
        puVar2 = (undefined4 *)(iVar5 + 0x54);
        puVar9 = (undefined4 *)(param_1 + 0xc0);
        for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar9 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar9 = puVar9 + 1;
        }
        *(undefined4 *)(param_1 + 0xe4) = *(undefined4 *)(iVar5 + 0x78);
        *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(iVar5 + 0x7c);
        *(undefined4 *)(param_1 + 0xec) = *(undefined4 *)(iVar5 + 0x80);
      }
      local_4 = local_4 + 1;
    } while (local_4 < *(uint *)(param_1 + 0x38));
  }
  return;
}


