
/* ==== FUN_0059cbb0 @ 0059cbb0 ==== 
 * signature: undefined FUN_0059cbb0(void)
 * body: 0059cbb0-0059ce9d
 */

undefined1 __fastcall FUN_0059cbb0(int param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  int unaff_EBP;
  uint uVar8;
  int *piVar9;
  undefined4 *puVar10;
  code *local_210;
  uint local_20c;
  int local_208;
  undefined1 uStack_202;
  undefined1 uStack_201;
  undefined1 local_200 [248];
  undefined1 auStack_108 [264];
  
  cVar2 = FUN_0059caa0();
  if (cVar2 == '\0') {
    return 0;
  }
  uVar7 = 0;
  uVar8 = 0;
  if (*(int *)(param_1 + 0x5c) != 0) {
    do {
      uVar3 = FUN_005bb8d0(0);
      FUN_004fc050(uVar3);
      FUN_004fbcc0();
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(uint *)(param_1 + 0x5c));
  }
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  if (DAT_00667498 != 0) {
    uVar8 = 0;
    if (*(uint *)(DAT_00667498 + 8) != 0) {
      piVar4 = *(int **)(DAT_00667498 + 0xc);
      do {
        if (*piVar4 != 0) {
          local_210 = (code *)(*(int **)(DAT_00667498 + 0xc))[uVar8];
          goto joined_r0x0059cc38;
        }
        uVar8 = uVar8 + 1;
        piVar4 = piVar4 + 1;
      } while (uVar8 < *(uint *)(DAT_00667498 + 8));
    }
    local_210 = (code *)0x0;
joined_r0x0059cc38:
    while (local_210 != (code *)0x0) {
      FUN_004fbce0(0);
      FUN_005bc550(&local_210,&local_208,&local_20c);
      if (*(int *)(local_20c + 4) == 2) {
        FUN_005bc240(local_208);
      }
      FUN_004fbcc0();
    }
  }
  if (*(int *)(param_1 + 8) != 0) {
    do {
      FUN_0045b8a0(*(undefined4 *)(param_1 + 0x48),&local_210,1);
      (**(code **)(**(int **)(param_1 + 0x48) + 8))(local_200,local_210);
      *(undefined1 *)((int)&local_208 + unaff_EBP) = 0;
      uVar8 = 0xffffffff;
      piVar4 = &local_208;
      do {
        piVar9 = piVar4;
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        piVar9 = (int *)((int)piVar4 + 1);
        iVar1 = *piVar4;
        piVar4 = piVar9;
      } while ((char)iVar1 != '\0');
      uVar8 = ~uVar8;
      puVar5 = (undefined4 *)((int)piVar9 - uVar8);
      puVar10 = &DAT_00666ca0;
      for (uVar6 = uVar8 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar10 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar10 = puVar10 + 1;
      }
      for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined1 *)puVar10 = *(undefined1 *)puVar5;
        puVar5 = (undefined4 *)((int)puVar5 + 1);
        puVar10 = (undefined4 *)((int)puVar10 + 1);
      }
      cVar2 = FUN_005baa60(&local_208,&local_210);
      if (cVar2 == '\0') {
        FUN_005595ff(auStack_108,s_NiStream__Unable_to_find_loader_f_00652ff4,&local_208);
        DAT_006671c0 = 5;
        FUN_005595ff(&DAT_00667230,s__s__s_00652fec,"cannot find create function",&local_208);
        return 0;
      }
      piVar4 = (int *)(*local_210)();
      (**(code **)(*piVar4 + 0xc))(param_1);
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(uint *)(param_1 + 8));
  }
  FUN_0045b8a0(*(undefined4 *)(param_1 + 0x48),&local_20c,1);
  FUN_005ba3a0(local_20c);
  uVar7 = 0;
  if (local_20c != 0) {
    do {
      FUN_0045b8a0(*(undefined4 *)(param_1 + 0x48),&local_208,1);
      if (local_208 == -1) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x34) + local_208 * 4);
      }
      FUN_005bb8d0(uVar3);
      FUN_005beaa0(uVar7,&local_210);
      if (local_210 != (code *)0x0) {
        FUN_004019a0();
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < local_20c);
  }
  uVar7 = 0;
  if (*(int *)(param_1 + 0x3c) != 0) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x34) + uVar7 * 4) + 0x10))(param_1);
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(uint *)(param_1 + 0x3c));
  }
  uVar7 = 0;
  if (*(int *)(param_1 + 0x3c) != 0) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x34) + uVar7 * 4) + 0x28))();
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(uint *)(param_1 + 0x3c));
  }
  uVar7 = *(uint *)(param_1 + 4);
  uVar8 = FUN_0059da70(s_4_1_0_12_00653024);
  if ((uVar7 < uVar8) && (uVar7 = 0, *(int *)(param_1 + 0x3c) != 0)) {
    do {
      piVar4 = *(int **)(*(int *)(param_1 + 0x34) + uVar7 * 4);
      if (piVar4 != (int *)0x0) {
        for (puVar5 = (undefined4 *)(**(code **)(*piVar4 + 4))(); puVar5 != (undefined4 *)0x0;
            puVar5 = (undefined4 *)puVar5[1]) {
          if (puVar5 == &DAT_00667000) {
            if (piVar4[6] == 0) {
              (**(code **)(*piVar4 + 0x54))(&uStack_201,0,&uStack_202);
            }
            break;
          }
        }
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(uint *)(param_1 + 0x3c));
  }
  FUN_005ba6e0();
  return 1;
}


