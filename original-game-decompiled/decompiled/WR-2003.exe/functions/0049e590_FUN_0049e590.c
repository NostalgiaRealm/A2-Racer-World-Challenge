
/* ==== FUN_0049e590 @ 0049e590 ==== 
 * signature: undefined FUN_0049e590(void)
 * body: 0049e590-0049e818
 */

void __thiscall FUN_0049e590(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined1 uVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined *puVar9;
  undefined4 *puVar10;
  int iVar11;
  uint uVar12;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  piVar1 = (int *)(param_1 + 8);
  *piVar1 = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 0x15) = 0;
  *(undefined1 *)(param_1 + 0x16) = 0;
  *(undefined1 *)(param_1 + 0x17) = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 0x19) = 0;
  *(undefined1 *)(param_1 + 0x1a) = 0;
  iVar11 = param_1;
  piVar8 = piVar1;
  FUN_0041b670(param_2);
  uVar7 = FUN_0049dbb0(iVar11,piVar8,param_4);
  *(undefined4 *)(param_1 + 0xc) = uVar7;
  for (piVar8 = (int *)FUN_00554690(); piVar8 != (int *)0x0; piVar8 = (int *)piVar8[4]) {
    for (puVar9 = (undefined *)(**(code **)(*piVar8 + 4))(); puVar9 != (undefined *)0x0;
        puVar9 = *(undefined **)(puVar9 + 4)) {
      if (puVar9 == &DAT_00665758) {
        if (piVar8 == (int *)0x0) goto LAB_0049e615;
        iVar11 = piVar8[5];
        goto LAB_0049e617;
      }
    }
  }
LAB_0049e615:
  iVar11 = 0;
LAB_0049e617:
  *(int *)(param_1 + 0x10) = iVar11;
  if ((iVar11 != 0) && (*(int *)(iVar11 + 0x50) != *(int *)(param_1 + 0xc))) {
    *(int *)(param_1 + 0xc) = *(int *)(iVar11 + 0x50);
  }
  if (*piVar1 != 0) {
    *(undefined1 *)(param_1 + 4) = 1;
    iStack_c = -1;
    iVar11 = FUN_004797f0(&DAT_00642230);
    if (iVar11 != 0) {
      uVar2 = FUN_0047a860(s_Invisible_0063e000,0);
      *(undefined1 *)(param_1 + 0x15) = uVar2;
      uVar2 = FUN_0047a860(s_Occluder_00642224,0);
      *(undefined1 *)(param_1 + 0x16) = uVar2;
      uVar2 = FUN_0047a860(s_Ignore_0064221c,0);
      *(undefined1 *)(param_1 + 0x17) = uVar2;
      uVar2 = FUN_0047a860(s_IsRoad_00642214,0);
      *(undefined1 *)(param_1 + 0x19) = uVar2;
      if (((*(char *)(param_1 + 0x16) == '\0') && (*(char *)(param_1 + 0x15) == '\0')) &&
         (*(char *)(param_1 + 0x17) == '\0')) {
        uVar2 = 0;
      }
      else {
        uVar2 = 1;
      }
      *(undefined1 *)(param_1 + 0x14) = uVar2;
      iStack_c = FUN_0047a9c0(s_IsShadowReceiver_00642200,0xffffffff);
    }
    iVar11 = FUN_004797f0(s_PHYSICS_006421f8);
    if (iVar11 != 0) {
      cVar3 = FUN_0047a860(s_Active_006421f0,0);
      cVar4 = FUN_0047a860(s_RemoveGraphics_006421e0,0);
      FUN_0047a860(s_IsSolid_006421d8,0);
      FUN_0047aa70(&iStack_4,&DAT_006421d0,&DAT_0063f704);
      iVar11 = __strcmpi((char *)(iStack_4 + 6),s_triangles_006421c4);
      cVar5 = FUN_0047a860(s_IsDrivable_006421b8,1);
      FUN_0047aa70(&iStack_8,&DAT_006421b0,&DAT_0063f704);
      if (((cVar3 == '\0') || (cVar4 == '\0')) ||
         ((iVar11 != 0 ||
          ((iVar11 = __strcmpi((char *)(iStack_8 + 6),s_floor_006421a8), iVar11 != 0 ||
           (cVar5 == '\0')))))) {
        uVar2 = 0;
      }
      else {
        uVar2 = 1;
      }
      *(undefined1 *)(param_1 + 0x1a) = uVar2;
      if ((-1 < iStack_c) && (iStack_c < 2)) {
        *(bool *)(param_1 + 0x1a) = iStack_c == 1;
      }
      FUN_004780a0();
      FUN_004780a0();
    }
  }
  uVar6 = 0;
  uVar12 = 0;
  uVar2 = 0;
  if (*(int *)(param_2 + 0xf0) != 0) {
    do {
      piVar1 = *(int **)(*(int *)(param_2 + 0xe8) + uVar12 * 4);
      uVar6 = uVar2;
      if (piVar1 != (int *)0x0) {
        puVar10 = (undefined4 *)(**(code **)(*piVar1 + 4))();
        while( true ) {
          if (puVar10 == (undefined4 *)0x0) {
            uVar6 = 0;
            goto LAB_0049e80c;
          }
          if (puVar10 == &DAT_00666ec8) break;
          puVar10 = (undefined4 *)puVar10[1];
        }
        uVar6 = 1;
      }
      uVar12 = uVar12 + 1;
      uVar2 = uVar6;
    } while (uVar12 < *(uint *)(param_2 + 0xf0));
  }
LAB_0049e80c:
  *(undefined1 *)(param_1 + 0x18) = uVar6;
  return;
}


