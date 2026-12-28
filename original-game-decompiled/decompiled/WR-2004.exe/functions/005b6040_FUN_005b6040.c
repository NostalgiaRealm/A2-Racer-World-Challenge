
/* ==== FUN_005b6040 @ 005b6040 ==== 
 * signature: undefined FUN_005b6040(void)
 * body: 005b6040-005b64bb
 */

undefined4 __thiscall FUN_005b6040(int *param_1,char param_2,HWND param_3,int *param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined1 *puVar5;
  tagRECT local_72c [2];
  int aiStack_708 [32];
  undefined4 auStack_688 [16];
  undefined1 auStack_648 [40];
  uint uStack_620;
  undefined1 auStack_61c [16];
  undefined1 auStack_60c [8];
  undefined1 auStack_604 [4];
  undefined1 local_600 [228];
  undefined1 auStack_51c [256];
  undefined1 auStack_41c [272];
  undefined1 auStack_30c [240];
  undefined1 auStack_21c [272];
  undefined1 auStack_10c [268];
  
  param_1[4] = param_5;
  param_1[3] = (int)param_4;
  if (param_2 == '\0') {
    param_1[2] = 0;
    if ((*(int *)(*param_1 + 400) != 0x10) && (*(int *)(*param_1 + 400) != 0x20)) {
      FUN_00606b4c(local_600,0xfe,s_NI_D3D_Renderer_ERROR___s_00645668,
                   s_Creation_failed__Windowed_mode_m_00645bbc);
      _strncpy(&DAT_00658ce8,s_Creation_failed__Windowed_mode_m_00645bbc,0xff);
      return 0;
    }
    param_1[0x12] = (int)param_3;
    GetClientRect(param_3,local_72c);
    param_1[0x10] = local_72c[0].right - local_72c[0].left;
    param_1[0xf] = local_72c[0].bottom - local_72c[0].top;
    piVar1 = (int *)param_1[3];
    if (piVar1 == (int *)0x0) {
      FUN_00606b4c(local_600,0xfe,s_NI_D3D_Renderer_ERROR___s_00645668,
                   s_Creation_failed__Supplied_front_b_00645d70);
      _strncpy(&DAT_00658ce8,s_Creation_failed__Supplied_front_b_00645d70,0xff);
      return 0;
    }
    (**(code **)(*piVar1 + 4))(piVar1);
    piVar1 = (int *)param_1[3];
    puVar3 = auStack_688 + 2;
    for (iVar2 = 0x1f; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    auStack_688[2] = 0x7c;
    (**(code **)(*piVar1 + 0x58))(piVar1,auStack_688 + 2);
    if ((uStack_620 & 0x200) != 0) {
      piVar1 = (int *)param_1[3];
      if ((*(int *)*param_1 == 0) && (piVar1 != (int *)0x0)) {
        *(int *)*param_1 = (int)piVar1;
        (**(code **)(*piVar1 + 4))(piVar1);
      }
    }
    piVar1 = (int *)param_1[4];
    if (piVar1 == (int *)0x0) {
      FUN_00606b4c(auStack_60c,0xfe,s_NI_D3D_Renderer_ERROR___s_00645668,
                   s_Creation_failed__App_supplied_ba_00645da4);
      _strncpy(&DAT_00658ce8,s_Creation_failed__App_supplied_ba_00645da4,0xff);
      return 0;
    }
    (**(code **)(*piVar1 + 4))(piVar1);
    piVar1 = (int *)param_1[4];
    piVar4 = aiStack_708;
    for (iVar2 = 0x1f; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar4 = 0;
      piVar4 = piVar4 + 1;
    }
    aiStack_708[0] = 0x7c;
    iVar2 = (**(code **)(*piVar1 + 0x58))(piVar1,aiStack_708);
    if (iVar2 == 0) {
      param_1[0x10] = aiStack_708[4];
      piVar1 = param_1 + 0x11;
      param_1[0xf] = aiStack_708[3];
      iVar2 = (**(code **)(**(int **)(*param_1 + 8) + 0x10))(*(int **)(*param_1 + 8),0,piVar1,0);
      if (iVar2 == 0) {
        iVar2 = (**(code **)(*(int *)*piVar1 + 0x20))((int *)*piVar1,0,param_1[0x12]);
        if (iVar2 == 0) {
          iVar2 = (**(code **)(*(int *)param_1[3] + 0x70))((int *)param_1[3],*piVar1);
          if (iVar2 != 0) {
            FUN_00606b4c(auStack_30c,0xfe,s_NI_D3D_Renderer_WARNING___s_006454a8,
                         s_Creation_failed__Frontbuffer_Set_00645aa0);
            FUN_00606b4c(auStack_10c,0xfe,s_NI_D3D_Renderer_ERROR___s_00645668,
                         s_Creation_failed__Clipper_Creatio_00645b00);
            _strncpy(&DAT_00658ce8,s_Creation_failed__Clipper_Creatio_00645b00,0xff);
            return 0;
          }
          goto LAB_005b6156;
        }
        FUN_00606b4c(auStack_21c,0xfe,s_NI_D3D_Renderer_WARNING___s_006454a8,
                     s_Creation_failed__Clipper_Window_A_00645ad0);
        puVar5 = auStack_51c;
      }
      else {
        FUN_00606b4c(auStack_61c,0xfe,s_NI_D3D_Renderer_WARNING___s_006454a8,
                     s_Creation_failed__Clipper_Creatio_00645b00);
        puVar5 = auStack_41c;
      }
      FUN_00606b4c(puVar5,0xfe,s_NI_D3D_Renderer_ERROR___s_00645668,
                   s_Creation_failed__Clipper_Creatio_00645b00);
      FUN_005b5d60(s_Creation_failed__Clipper_Creatio_00645b00);
      return 0;
    }
  }
  else {
    param_1[2] = 1;
    param_1[0x12] = 0;
    if (param_4 == (int *)0x0) {
      FUN_00606b4c(local_600,0xfe,s_NI_D3D_Renderer_ERROR___s_00645668,
                   s_Creation_failed__App_supplied_fr_00645dd8);
      _strncpy(&DAT_00658ce8,s_Creation_failed__App_supplied_fr_00645dd8,0xff);
      return 0;
    }
    (**(code **)(*param_4 + 4))(param_4);
    if (param_1[4] == 0) {
      FUN_00606b4c(auStack_604,0xfe,s_NI_D3D_Renderer_ERROR___s_00645668,
                   s_Creation_failed__App_supplied_ba_00645da4);
      _strncpy(&DAT_00658ce8,s_Creation_failed__App_supplied_ba_00645da4,0xff);
      return 0;
    }
    piVar1 = (int *)param_1[3];
    if ((*(int *)*param_1 == 0) && (piVar1 != (int *)0x0)) {
      *(int *)*param_1 = (int)piVar1;
      (**(code **)(*piVar1 + 4))(piVar1);
    }
    piVar1 = (int *)param_1[3];
    piVar4 = aiStack_708 + 3;
    for (iVar2 = 0x1f; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar4 = 0;
      piVar4 = piVar4 + 1;
    }
    aiStack_708[3] = 0x7c;
    iVar2 = (**(code **)(*piVar1 + 0x58))(piVar1,aiStack_708 + 3);
    if (iVar2 == 0) {
      param_1[0x10] = aiStack_708[4];
      param_1[0xf] = aiStack_708[3];
LAB_005b6156:
      piVar1 = (int *)param_1[4];
      FUN_00572400();
      puVar3 = auStack_688;
      for (iVar2 = 0x1f; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar3 = 0;
        puVar3 = puVar3 + 1;
      }
      auStack_688[0] = 0x7c;
      (**(code **)(*piVar1 + 0x58))(piVar1,auStack_688);
      FUN_005b73c0(auStack_648);
      FUN_005b64c0(&stack0xfffff8d0);
      return 1;
    }
  }
  FUN_00606b4c(auStack_60c,0xfe,s_NI_D3D_Renderer_ERROR___s_00645668,
               s_Creation_failed__Cannot_get_dime_00645d28);
  _strncpy(&DAT_00658ce8,s_Creation_failed__Cannot_get_dime_00645d28,0xff);
  return 0;
}


