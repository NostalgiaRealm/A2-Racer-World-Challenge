
/* ==== FUN_0045a240 @ 0045a240 ==== 
 * signature: undefined FUN_0045a240(void)
 * body: 0045a240-0045a4a6
 */

/* WARNING: Removing unreachable block (ram,0x0045a2da) */
/* WARNING: Removing unreachable block (ram,0x0045a2df) */

undefined4 __fastcall FUN_0045a240(int param_1)

{
  char *pcVar1;
  int *piVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  char local_200 [512];
  
  pcVar1 = (char *)(param_1 + 0x24);
  if (*(char *)(param_1 + 0x24) == '\0') {
    uVar9 = *(undefined4 *)(*(int *)(param_1 + 0x14) + 8);
  }
  else {
    uVar9 = *(undefined4 *)(*(int *)(param_1 + 0x14) + 4);
  }
  iVar7 = *(int *)(param_1 + 0x20);
  if (iVar7 != 0) {
    if (iVar7 == 4) {
      iVar7 = 0;
      do {
        cVar3 = s__USE_DX8_must_be_defined_to_use_a_0062fb50[iVar7];
        local_200[iVar7] = cVar3;
        iVar7 = iVar7 + 1;
      } while (cVar3 != '\0');
      puVar5 = *(undefined4 **)(param_1 + 0xc);
      if (puVar5 != (undefined4 *)0x0) {
        piVar2 = puVar5 + 1;
        *piVar2 = *piVar2 + -1;
        if (*piVar2 == 0) {
          (**(code **)*puVar5)(1);
        }
      }
    }
    else {
      FUN_00553aaf(local_200,s_Invalid_renderer_m_eType____x_0062fb30,iVar7);
      puVar5 = *(undefined4 **)(param_1 + 0xc);
      if (puVar5 != (undefined4 *)0x0) {
        piVar2 = puVar5 + 1;
        *piVar2 = *piVar2 + -1;
        if (*piVar2 == 0) {
          (**(code **)*puVar5)(1);
        }
      }
    }
    *(undefined4 *)(param_1 + 0xc) = 0;
    goto LAB_0045a46b;
  }
  DAT_00655eae = 1;
  if ((*(char *)(param_1 + 0x28) == '\0') || (*(int *)(param_1 + 0x2c) != 0)) {
    uVar8 = 1;
    if (*(char *)(param_1 + 0x26) != '\0') {
      uVar8 = 5;
    }
    if (*(char *)(param_1 + 0x25) == '\0') {
      uVar6 = FUN_005bafd0();
    }
    else if (*pcVar1 == '\0') {
      uVar6 = FUN_005baf90();
    }
    else {
      uVar6 = FUN_005bafb0();
    }
    if (*(char *)(param_1 + 0x27) == '\0') {
      uVar8 = uVar8 | 0x40;
    }
    if (*(int *)(param_1 + 0x2c) == 0x10) {
      uVar8 = uVar8 | 8;
LAB_0045a3a7:
      uVar11 = *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x1c);
      uVar10 = *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x14);
LAB_0045a3b7:
      iVar7 = FUN_005b7a10(1,uVar10,uVar11,uVar8,uVar9,0,uVar6);
      if (iVar7 != 0) {
        *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
      }
      puVar5 = *(undefined4 **)(param_1 + 0xc);
      if (puVar5 != (undefined4 *)0x0) {
        piVar2 = puVar5 + 1;
        *piVar2 = *piVar2 + -1;
        if (*piVar2 == 0) {
          (**(code **)*puVar5)(1);
        }
      }
    }
    else {
      if (*(int *)(param_1 + 0x2c) == 0x20) {
        uVar8 = uVar8 | 0x10;
        goto LAB_0045a3a7;
      }
      if (*pcVar1 != '\0') {
        uVar11 = 0x1e0;
        uVar10 = 0x280;
        goto LAB_0045a3b7;
      }
      iVar7 = FUN_005b7a10(0,0,0,uVar8,uVar9,0,uVar6);
      if (iVar7 != 0) {
        *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
      }
      puVar5 = *(undefined4 **)(param_1 + 0xc);
      if (puVar5 != (undefined4 *)0x0) {
        piVar2 = puVar5 + 1;
        *piVar2 = *piVar2 + -1;
        if (*piVar2 == 0) {
          (**(code **)*puVar5)(1);
        }
      }
    }
    *(int *)(param_1 + 0xc) = iVar7;
    if (iVar7 == 0) {
      FUN_00553aaf(local_200,s_D3D_Render_Creation_Error_Error_s_0062fb80,&DAT_00658ce8);
    }
  }
  else {
    puVar5 = (undefined4 *)
             FUN_0045b4c0(*(undefined4 *)(*(int *)(param_1 + 0x14) + 4),
                          *(undefined4 *)(*(int *)(param_1 + 0x14) + 8),
                          *(undefined1 *)(param_1 + 0x26),pcVar1);
    if (puVar5 != (undefined4 *)0x0) {
      iVar7 = puVar5[1];
      puVar5[1] = iVar7 + 1;
      if (puVar5 != (undefined4 *)0x0) {
        puVar5[1] = iVar7 + 2;
      }
    }
    puVar4 = *(undefined4 **)(param_1 + 0xc);
    if (puVar4 != (undefined4 *)0x0) {
      piVar2 = puVar4 + 1;
      *piVar2 = *piVar2 + -1;
      if (*piVar2 == 0) {
        (**(code **)*puVar4)(1);
      }
    }
    *(undefined4 **)(param_1 + 0xc) = puVar5;
    if (puVar5 == (undefined4 *)0x0) {
      return 0;
    }
    if (puVar5 != (undefined4 *)0x0) {
      piVar2 = puVar5 + 1;
      *piVar2 = *piVar2 + -1;
      if (*piVar2 == 0) {
        (**(code **)*puVar5)(1);
      }
    }
  }
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    uVar8 = (**(code **)(**(int **)(param_1 + 0xc) + 0x30))();
    if ((uVar8 & 8) == 0) {
      *(undefined1 *)(param_1 + 0x25) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x25) = 1;
    }
  }
LAB_0045a46b:
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0x6c))(param_1 + 0x30);
    return 1;
  }
  FUN_00564300(local_200,s_Renderer_Creation_Failure_0062fb14);
  return 0;
}


