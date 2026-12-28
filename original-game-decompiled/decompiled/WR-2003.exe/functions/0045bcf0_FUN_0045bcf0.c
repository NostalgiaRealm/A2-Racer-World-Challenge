
/* ==== FUN_0045bcf0 @ 0045bcf0 ==== 
 * signature: undefined FUN_0045bcf0(void)
 * body: 0045bcf0-0045bfa7
 */

/* WARNING: Removing unreachable block (ram,0x0045bd8e) */
/* WARNING: Removing unreachable block (ram,0x0045bd93) */

undefined4 __fastcall FUN_0045bcf0(int param_1)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  undefined4 uVar10;
  char *pcVar11;
  char local_200 [512];
  
  pcVar9 = (char *)(param_1 + 0x24);
  if (*(char *)(param_1 + 0x24) == '\0') {
    uVar10 = *(undefined4 *)(*(int *)(param_1 + 0x14) + 8);
  }
  else {
    uVar10 = *(undefined4 *)(*(int *)(param_1 + 0x14) + 4);
  }
  iVar6 = *(int *)(param_1 + 0x20);
  if (iVar6 != 0) {
    if (iVar6 == 4) {
      uVar7 = 0xffffffff;
      pcVar9 = s__USE_DX8_must_be_defined_to_use_a_0063dd20;
      do {
        pcVar11 = pcVar9;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar11 = pcVar9 + 1;
        cVar2 = *pcVar9;
        pcVar9 = pcVar11;
      } while (cVar2 != '\0');
      uVar7 = ~uVar7;
      pcVar9 = pcVar11 + -uVar7;
      pcVar11 = local_200;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar11 = pcVar11 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar11 = *pcVar9;
        pcVar9 = pcVar9 + 1;
        pcVar11 = pcVar11 + 1;
      }
      puVar4 = *(undefined4 **)(param_1 + 0xc);
      if (puVar4 != (undefined4 *)0x0) {
        piVar1 = puVar4 + 1;
        *piVar1 = *piVar1 + -1;
        iVar6 = *piVar1;
joined_r0x0045bf59:
        if ((iVar6 == 0) && (puVar4 != (undefined4 *)0x0)) {
          (**(code **)*puVar4)(1);
        }
      }
    }
    else {
      FUN_005595ff(local_200,s_Invalid_renderer_m_eType____x_0063dd00,iVar6);
      puVar4 = *(undefined4 **)(param_1 + 0xc);
      if (puVar4 != (undefined4 *)0x0) {
        piVar1 = puVar4 + 1;
        *piVar1 = *piVar1 + -1;
        iVar6 = *piVar1;
        goto joined_r0x0045bf59;
      }
    }
    *(undefined4 *)(param_1 + 0xc) = 0;
    goto LAB_0045bf6c;
  }
  DAT_006643ae = 1;
  if ((*(char *)(param_1 + 0x28) == '\0') || (*(int *)(param_1 + 0x2c) != 0)) {
    uVar7 = 1;
    if (*(char *)(param_1 + 0x26) != '\0') {
      uVar7 = 5;
    }
    if (*(char *)(param_1 + 0x25) == '\0') {
      uVar5 = FUN_005c6650();
    }
    else if (*pcVar9 == '\0') {
      uVar5 = FUN_005c6610();
    }
    else {
      uVar5 = FUN_005c6630();
    }
    if (*(char *)(param_1 + 0x27) == '\0') {
      uVar7 = uVar7 | 0x40;
    }
    if (*(int *)(param_1 + 0x2c) == 0x10) {
      uVar7 = uVar7 | 8;
LAB_0045be86:
      iVar6 = FUN_005c3170(1,*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x14),
                           *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x1c),uVar7,uVar10,0,uVar5);
      if (iVar6 != 0) {
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
      }
      puVar4 = *(undefined4 **)(param_1 + 0xc);
      if (puVar4 != (undefined4 *)0x0) {
        piVar1 = puVar4 + 1;
        *piVar1 = *piVar1 + -1;
        if ((*piVar1 == 0) && (puVar4 != (undefined4 *)0x0)) goto LAB_0045beb9;
      }
    }
    else {
      if (*(int *)(param_1 + 0x2c) == 0x20) {
        uVar7 = uVar7 | 0x10;
        goto LAB_0045be86;
      }
      if (*pcVar9 == '\0') {
        iVar6 = FUN_005c3170(0,0,0,uVar7,uVar10,0,uVar5);
        if (iVar6 != 0) {
          *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
        }
        puVar4 = *(undefined4 **)(param_1 + 0xc);
        if (puVar4 != (undefined4 *)0x0) {
          piVar1 = puVar4 + 1;
          *piVar1 = *piVar1 + -1;
          if ((*piVar1 == 0) && (puVar4 != (undefined4 *)0x0)) {
            (**(code **)*puVar4)(1);
          }
        }
      }
      else {
        iVar6 = FUN_005c3170(1,0x280,0x1e0,uVar7,uVar10,0,uVar5);
        if (iVar6 != 0) {
          *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
        }
        puVar4 = *(undefined4 **)(param_1 + 0xc);
        if (puVar4 == (undefined4 *)0x0) goto LAB_0045bebf;
        piVar1 = puVar4 + 1;
        *piVar1 = *piVar1 + -1;
        if ((*piVar1 != 0) || (puVar4 == (undefined4 *)0x0)) goto LAB_0045bebf;
LAB_0045beb9:
        (**(code **)*puVar4)(1);
      }
    }
LAB_0045bebf:
    *(int *)(param_1 + 0xc) = iVar6;
    if (iVar6 == 0) {
      FUN_005595ff(local_200,s_D3D_Render_Creation_Error_Error_s_0063dd50,&DAT_00667394);
    }
  }
  else {
    puVar4 = (undefined4 *)
             FUN_0045d000(*(undefined4 *)(*(int *)(param_1 + 0x14) + 4),
                          *(undefined4 *)(*(int *)(param_1 + 0x14) + 8),
                          *(undefined1 *)(param_1 + 0x26),pcVar9);
    if (puVar4 != (undefined4 *)0x0) {
      iVar6 = puVar4[1];
      puVar4[1] = iVar6 + 1;
      if (puVar4 != (undefined4 *)0x0) {
        puVar4[1] = iVar6 + 2;
      }
    }
    puVar3 = *(undefined4 **)(param_1 + 0xc);
    if (puVar3 != (undefined4 *)0x0) {
      piVar1 = puVar3 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar3 != (undefined4 *)0x0)) {
        (**(code **)*puVar3)(1);
      }
    }
    *(undefined4 **)(param_1 + 0xc) = puVar4;
    if (puVar4 == (undefined4 *)0x0) {
      return 0;
    }
    if (puVar4 != (undefined4 *)0x0) {
      piVar1 = puVar4 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar4)(1);
      }
    }
  }
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    uVar7 = (**(code **)(**(int **)(param_1 + 0xc) + 0x30))();
    if ((uVar7 & 8) == 0) {
      *(undefined1 *)(param_1 + 0x25) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x25) = 1;
    }
  }
LAB_0045bf6c:
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0x6c))(param_1 + 0x30);
    return 1;
  }
  FUN_00569c90(local_200,s_Renderer_Creation_Failure_0063dce4);
  return 0;
}


