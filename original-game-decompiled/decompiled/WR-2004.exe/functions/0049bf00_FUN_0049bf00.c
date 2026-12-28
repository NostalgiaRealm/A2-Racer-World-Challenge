
/* ==== FUN_0049bf00 @ 0049bf00 ==== 
 * signature: undefined FUN_0049bf00(void)
 * body: 0049bf00-0049c1bc
 */

void __thiscall FUN_0049bf00(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined1 uVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined *puVar8;
  int iVar9;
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
  piVar7 = piVar1;
  FUN_0041b5b0(param_2);
  uVar6 = FUN_0049b4a0(iVar11,piVar7,param_4);
  *(undefined4 *)(param_1 + 0xc) = uVar6;
  for (piVar7 = (int *)FUN_00503500(); piVar7 != (int *)0x0; piVar7 = (int *)piVar7[4]) {
    for (puVar8 = (undefined *)(**(code **)(*piVar7 + 4))(); puVar8 != (undefined *)0x0;
        puVar8 = *(undefined **)(puVar8 + 4)) {
      if (puVar8 == &DAT_0065720c) {
        iVar11 = piVar7[5];
        goto LAB_0049bf8b;
      }
    }
  }
  iVar11 = 0;
LAB_0049bf8b:
  *(int *)(param_1 + 0x10) = iVar11;
  if ((iVar11 != 0) && (*(int *)(iVar11 + 0x50) != *(int *)(param_1 + 0xc))) {
    *(int *)(param_1 + 0xc) = *(int *)(iVar11 + 0x50);
  }
  if (*piVar1 != 0) {
    *(undefined1 *)(param_1 + 4) = 1;
    iStack_c = -1;
    iVar11 = FUN_004774d0(&DAT_00633f2c);
    if (iVar11 != 0) {
      uVar2 = FUN_00478510(s_Invisible_0062fe24,0);
      *(undefined1 *)(param_1 + 0x15) = uVar2;
      uVar2 = FUN_00478510(s_Occluder_00633f20,0);
      *(undefined1 *)(param_1 + 0x16) = uVar2;
      uVar2 = FUN_00478510(s_Ignore_00633f18,0);
      *(undefined1 *)(param_1 + 0x17) = uVar2;
      uVar2 = FUN_00478510(s_IsRoad_00633f10,0);
      *(undefined1 *)(param_1 + 0x19) = uVar2;
      if (((*(char *)(param_1 + 0x16) == '\0') && (*(char *)(param_1 + 0x15) == '\0')) &&
         (*(char *)(param_1 + 0x17) == '\0')) {
        uVar2 = 0;
      }
      else {
        uVar2 = 1;
      }
      *(undefined1 *)(param_1 + 0x14) = uVar2;
      iStack_c = FUN_00478670(s_IsShadowReceiver_00633efc,0xffffffff);
    }
    iVar11 = FUN_004774d0(s_PHYSICS_00633ef4);
    if (iVar11 != 0) {
      cVar3 = FUN_00478510(s_Active_00633eec,0);
      cVar4 = FUN_00478510(s_RemoveGraphics_00633edc,0);
      FUN_00478510(s_IsSolid_00633ed4,0);
      FUN_00478720(&iStack_4,&DAT_00633ecc,&DAT_00631468);
      iVar11 = __strcmpi((char *)(iStack_4 + 6),s_triangles_00633ec0);
      cVar5 = FUN_00478510(s_IsDrivable_00633eb4,1);
      FUN_00478720(&iStack_8,&DAT_00633eac,&DAT_00631468);
      iVar9 = __strcmpi((char *)(iStack_8 + 6),s_floor_00633ea4);
      if (((cVar3 == '\0') || (cVar4 == '\0')) ||
         ((iVar11 != 0 || ((iVar9 != 0 || (cVar5 == '\0')))))) {
        uVar2 = 0;
      }
      else {
        uVar2 = 1;
      }
      *(undefined1 *)(param_1 + 0x1a) = uVar2;
      if ((-1 < iStack_c) && (iStack_c < 2)) {
        *(bool *)(param_1 + 0x1a) = iStack_c == 1;
      }
      FUN_00475e70();
      FUN_00475e70();
    }
  }
  uVar2 = 0;
  uVar12 = 0;
  if (*(int *)(param_2 + 0xf0) == 0) {
LAB_0049c196:
    *(undefined1 *)(param_1 + 0x18) = 0;
    return;
  }
  do {
    piVar1 = *(int **)(*(int *)(param_2 + 0xe8) + uVar12 * 4);
    if (piVar1 != (int *)0x0) {
      puVar10 = (undefined4 *)(**(code **)(*piVar1 + 4))();
      while( true ) {
        if (puVar10 == (undefined4 *)0x0) goto LAB_0049c196;
        if (puVar10 == &DAT_0065885c) break;
        puVar10 = (undefined4 *)puVar10[1];
      }
      uVar2 = 1;
    }
    uVar12 = uVar12 + 1;
    if (*(uint *)(param_2 + 0xf0) <= uVar12) {
      *(undefined1 *)(param_1 + 0x18) = uVar2;
      return;
    }
  } while( true );
}


