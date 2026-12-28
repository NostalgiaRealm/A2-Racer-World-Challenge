
/* ==== FUN_005bc8c0 @ 005bc8c0 ==== 
 * signature: undefined FUN_005bc8c0(void)
 * body: 005bc8c0-005bcb28
 */

undefined4 __fastcall FUN_005bc8c0(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int unaff_EBX;
  undefined4 *puVar7;
  int local_104 [65];
  
  piVar5 = *(int **)(*(int *)(param_1 + 0x40) + 0x10);
  local_104[0] = param_1;
  iVar2 = (**(code **)(*piVar5 + 0x60))(piVar5);
  if (iVar2 != 0) {
    uVar3 = 0;
    if (*(uint *)(param_1 + 0x11c) != 0) {
      piVar5 = *(int **)(param_1 + 0x120);
      do {
        if (*piVar5 != 0) {
          puVar6 = (undefined4 *)(*(int **)(param_1 + 0x120))[uVar3];
          goto joined_r0x005bc913;
        }
        uVar3 = uVar3 + 1;
        piVar5 = piVar5 + 1;
      } while (uVar3 < *(uint *)(param_1 + 0x11c));
    }
    puVar6 = (undefined4 *)0x0;
joined_r0x005bc913:
    while (puVar6 != (undefined4 *)0x0) {
      puVar7 = (undefined4 *)puVar6[2];
      piVar5 = (int *)puVar6[1];
      if (puVar7 == (undefined4 *)0x0) {
        iVar2 = (**(code **)(*(int *)(param_1 + 0x114) + 4))(*puVar6);
        uVar3 = iVar2 + 1;
        if (uVar3 < *(uint *)(param_1 + 0x11c)) {
          puVar6 = (undefined4 *)(*(int *)(param_1 + 0x120) + uVar3 * 4);
          do {
            puVar7 = (undefined4 *)*puVar6;
            if (puVar7 != (undefined4 *)0x0) goto LAB_005bc950;
            uVar3 = uVar3 + 1;
            puVar6 = puVar6 + 1;
          } while (uVar3 < *(uint *)(param_1 + 0x11c));
        }
        puVar7 = (undefined4 *)0x0;
      }
LAB_005bc950:
      puVar6 = puVar7;
      if (piVar5 != (int *)0x0) {
        piVar1 = (int *)*piVar5;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 8))(piVar1);
        }
        thunk_FUN_00479b20(piVar5);
      }
    }
    uVar3 = 0;
    if (*(int *)(param_1 + 0x11c) != 0) {
      iVar2 = *(int *)(param_1 + 0x120);
      do {
        iVar4 = *(int *)(iVar2 + uVar3 * 4);
        while (iVar4 != 0) {
          *(undefined4 *)(iVar2 + uVar3 * 4) = *(undefined4 *)(iVar4 + 8);
          (**(code **)(*(int *)(param_1 + 0x114) + 0x10))(iVar4);
          FUN_00479a20(iVar4,0xc);
          iVar2 = *(int *)(param_1 + 0x120);
          iVar4 = *(int *)(iVar2 + uVar3 * 4);
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)(param_1 + 0x11c));
    }
    *(undefined4 *)(param_1 + 0x118) = 0;
    iVar2 = *(int *)(param_1 + 0x40);
    if (((((*(int *)(iVar2 + 8) != 1) && (piVar5 = *(int **)(iVar2 + 0x10), piVar5 != (int *)0x0))
         && (iVar4 = (**(code **)(*piVar5 + 0x6c))(piVar5), iVar4 != 0)) ||
        ((piVar5 = *(int **)(iVar2 + 0xc), piVar5 != (int *)0x0 &&
         (iVar4 = (**(code **)(*piVar5 + 0x6c))(piVar5), iVar4 != 0)))) ||
       ((piVar5 = *(int **)(iVar2 + 0x14), piVar5 != (int *)0x0 &&
        (iVar2 = (**(code **)(*piVar5 + 0x6c))(piVar5), iVar2 != 0)))) {
      return 0;
    }
    FUN_00606b4c(local_104,0xfe,s_NI_D3D_Renderer___s_006454f0,
                 s__Runtime___Recovered_from_Alt_Ta_00646738);
    uVar3 = 0;
    if (*(uint *)(unaff_EBX + 0x34) != 0) {
      piVar5 = *(int **)(unaff_EBX + 0x38);
      do {
        if (*piVar5 != 0) {
          puVar6 = (undefined4 *)(*(int **)(unaff_EBX + 0x38))[uVar3];
          goto joined_r0x005bca4b;
        }
        uVar3 = uVar3 + 1;
        piVar5 = piVar5 + 1;
      } while (uVar3 < *(uint *)(unaff_EBX + 0x34));
    }
    puVar6 = (undefined4 *)0x0;
joined_r0x005bca4b:
    while (puVar6 != (undefined4 *)0x0) {
      puVar7 = (undefined4 *)puVar6[2];
      iVar2 = puVar6[1];
      if (puVar7 == (undefined4 *)0x0) {
        iVar4 = (**(code **)(*(int *)(unaff_EBX + 0x2c) + 4))(*puVar6);
        uVar3 = iVar4 + 1;
        if (uVar3 < *(uint *)(unaff_EBX + 0x34)) {
          puVar6 = (undefined4 *)(*(int *)(unaff_EBX + 0x38) + uVar3 * 4);
          do {
            puVar7 = (undefined4 *)*puVar6;
            if (puVar7 != (undefined4 *)0x0) goto LAB_005bca94;
            uVar3 = uVar3 + 1;
            puVar6 = puVar6 + 1;
          } while (uVar3 < *(uint *)(unaff_EBX + 0x34));
        }
        puVar7 = (undefined4 *)0x0;
      }
LAB_005bca94:
      puVar6 = puVar7;
      if ((((iVar2 != 0) && (iVar2 != *(int *)(unaff_EBX + 0x40))) &&
          ((*(int *)(iVar2 + 8) == 1 ||
           ((piVar5 = *(int **)(iVar2 + 0x10), piVar5 == (int *)0x0 ||
            (iVar4 = (**(code **)(*piVar5 + 0x6c))(piVar5), iVar4 == 0)))))) &&
         (((piVar5 = *(int **)(iVar2 + 0xc), piVar5 == (int *)0x0 ||
           (iVar4 = (**(code **)(*piVar5 + 0x6c))(piVar5), iVar4 == 0)) &&
          (piVar5 = *(int **)(iVar2 + 0x14), piVar5 != (int *)0x0)))) {
        (**(code **)(*piVar5 + 0x6c))(piVar5);
      }
    }
    iVar2 = *(int *)(unaff_EBX + 0x10c);
    FUN_005c4570();
    if (*(char *)(iVar2 + 0x1f) != '\0') {
      FUN_005c4570();
      return 1;
    }
  }
  return 1;
}


