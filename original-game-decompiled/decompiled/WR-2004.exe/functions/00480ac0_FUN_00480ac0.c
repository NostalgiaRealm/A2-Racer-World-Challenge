
/* ==== FUN_00480ac0 @ 00480ac0 ==== 
 * signature: undefined FUN_00480ac0(void)
 * body: 00480ac0-00480d5e;00480d60-00480d8e
 */

int __thiscall FUN_00480ac0(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  int local_c;
  int local_8;
  int local_4;
  
  iVar6 = param_2;
  local_c = 0;
  local_4 = FUN_00480e90(param_2,&local_c,&local_8,&param_2);
  if (local_4 < 2) {
    uVar7 = 1;
    if (*(char *)(iVar6 + 0xe) != '\0') {
      uVar7 = 5;
    }
    if (*(char *)(iVar6 + 0xf) != '\0') {
      uVar7 = uVar7 | 0x40;
    }
    if (*(int *)(iVar6 + 8) == 0) {
      uVar7 = uVar7 | 8;
    }
    else if (*(int *)(iVar6 + 8) == 1) {
      uVar7 = uVar7 | 0x10;
    }
    (**(code **)(*param_1 + 0xc4))();
    FUN_0056be80(0);
    if ((param_1[3] != 0) && (1 < *(uint *)(param_1[3] + 4))) {
      FUN_00475f00(s_Cannot_free_current_renderer__Ex_00632268);
      FUN_0056be80(param_1[3]);
      return 6;
    }
    puVar5 = (undefined4 *)param_1[3];
    if (puVar5 != (undefined4 *)0x0) {
      piVar1 = puVar5 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar5)(1);
      }
    }
    param_1[3] = 0;
    if (*(char *)(iVar6 + 0xd) == '\0') {
      MoveWindow(*(HWND *)(param_1[5] + 4),0,0,local_8,param_2,1);
      iVar3 = FUN_005b7a10(0,0,0,uVar7,*(undefined4 *)(param_1[5] + 8),0,
                           *(undefined4 *)(local_c + 8));
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      }
      puVar5 = (undefined4 *)param_1[3];
      if (puVar5 != (undefined4 *)0x0) {
        piVar1 = puVar5 + 1;
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          (**(code **)*puVar5)(1);
        }
      }
    }
    else {
      iVar3 = FUN_005b7a10(1,local_8,param_2,uVar7,*(undefined4 *)(param_1[5] + 4),0,
                           *(undefined4 *)(local_c + 8));
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      }
      puVar5 = (undefined4 *)param_1[3];
      if (puVar5 != (undefined4 *)0x0) {
        piVar1 = puVar5 + 1;
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          (**(code **)*puVar5)(1);
        }
      }
    }
    param_1[3] = iVar3;
    if (iVar3 == 0) {
      uVar4 = FUN_00475330(&local_4,s_D3D_Render_Creation_Error_Error_s_0062fb80,&DAT_00658ce8);
      FUN_00475eb0(uVar4);
      FUN_00475e70();
      return 7;
    }
    FUN_00475eb0(iVar6);
    param_1[0xdd] = *(int *)(iVar6 + 4);
    param_1[0xde] = *(int *)(iVar6 + 8);
    *(undefined1 *)(param_1 + 0xdf) = *(undefined1 *)(iVar6 + 0xc);
    *(undefined1 *)((int)param_1 + 0x37d) = *(undefined1 *)(iVar6 + 0xd);
    *(undefined1 *)((int)param_1 + 0x37e) = *(undefined1 *)(iVar6 + 0xe);
    *(undefined1 *)((int)param_1 + 0x37f) = *(undefined1 *)(iVar6 + 0xf);
    (**(code **)(*(int *)param_1[3] + 0x6c))(param_1 + 0xc);
    puVar5 = (undefined4 *)thunk_FUN_00479a60(0x544);
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      FUN_0056f040(0);
      *puVar5 = &PTR_FUN_0060bb14;
      *(undefined1 *)(puVar5 + 0x150) = 1;
    }
    iVar6 = param_1[3];
    if (puVar5 != (undefined4 *)0x0) {
      puVar5[1] = puVar5[1] + 1;
    }
    puVar2 = *(undefined4 **)(iVar6 + 8);
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar2)(1);
      }
    }
    *(undefined4 **)(iVar6 + 8) = puVar5;
    uVar7 = (**(code **)(*(int *)param_1[3] + 0x30))();
    if ((uVar7 & 8) == 0) {
      *(undefined1 *)(param_1 + 0xdf) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0xdf) = 1;
    }
    *(char *)((int)param_1 + 0x25) = (char)param_1[0xdf];
    *(char *)(param_1 + 9) = *(char *)((int)param_1 + 0x37d);
    if (param_1[0xde] == 0) {
      iVar6 = 0x10;
    }
    else if (param_1[0xde] == 1) {
      iVar6 = 0x20;
    }
    else {
      iVar6 = 0;
    }
    param_1[0xb] = iVar6;
    if (*(char *)((int)param_1 + 0x37d) == '\0') {
      do {
        iVar6 = ShowCursor(1);
      } while (iVar6 < 0);
    }
    else {
      do {
        iVar6 = ShowCursor(0);
      } while (-1 < iVar6);
    }
    FUN_0056be80(param_1[3]);
    (**(code **)(*param_1 + 200))(param_1[3]);
    local_4 = local_c;
  }
  return local_4;
}


