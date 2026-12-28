
/* ==== FUN_005c1740 @ 005c1740 ==== 
 * signature: undefined FUN_005c1740(void)
 * body: 005c1740-005c1c43
 */

/* WARNING: Removing unreachable block (ram,0x005c1c30) */

undefined4 __thiscall FUN_005c1740(int *param_1,char param_2,HWND param_3,int *param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined1 *puVar6;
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
      FUN_0061329a(local_600,0xfe,s_NI_D3D_Renderer_ERROR___s_00653d10,
                   s_Creation_failed__Windowed_mode_m_00654264);
      _strncpy(&DAT_00667394,s_Creation_failed__Windowed_mode_m_00654264,0xff);
      return 0;
    }
    param_1[0x12] = (int)param_3;
    GetClientRect(param_3,local_72c);
    param_1[0x10] = local_72c[0].right - local_72c[0].left;
    param_1[0xf] = local_72c[0].bottom - local_72c[0].top;
    piVar1 = (int *)param_1[3];
    if (piVar1 == (int *)0x0) {
      FUN_0061329a(local_600,0xfe,s_NI_D3D_Renderer_ERROR___s_00653d10,
                   s_Creation_failed__Supplied_front_b_006543c8);
      _strncpy(&DAT_00667394,s_Creation_failed__Supplied_front_b_006543c8,0xff);
      return 0;
    }
    (**(code **)(*piVar1 + 4))(piVar1);
    piVar1 = (int *)param_1[3];
    puVar4 = auStack_688 + 2;
    for (iVar2 = 0x1f; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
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
      FUN_0061329a(auStack_60c,0xfe,s_NI_D3D_Renderer_ERROR___s_00653d10,
                   s_Creation_failed__App_supplied_ba_00654444);
      _strncpy(&DAT_00667394,s_Creation_failed__App_supplied_ba_00654444,0xff);
      return 0;
    }
    (**(code **)(*piVar1 + 4))(piVar1);
    piVar1 = (int *)param_1[4];
    piVar5 = aiStack_708;
    for (iVar2 = 0x1f; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar5 = 0;
      piVar5 = piVar5 + 1;
    }
    aiStack_708[0] = 0x7c;
    iVar2 = (**(code **)(*piVar1 + 0x58))(piVar1,aiStack_708);
    if (iVar2 == 0) {
      param_1[0xf] = aiStack_708[3];
      piVar1 = param_1 + 0x11;
      param_1[0x10] = aiStack_708[4];
      iVar2 = (**(code **)(**(int **)(*param_1 + 8) + 0x10))(*(int **)(*param_1 + 8),0,piVar1,0);
      if (iVar2 == 0) {
        iVar2 = (**(code **)(*(int *)*piVar1 + 0x20))((int *)*piVar1,0,param_1[0x12]);
        if (iVar2 == 0) {
          iVar2 = (**(code **)(*(int *)param_1[3] + 0x70))((int *)param_1[3],*piVar1);
          if (iVar2 != 0) {
            FUN_0061329a(auStack_30c,0xfe,s_NI_D3D_Renderer_WARNING___s_00653b4c,
                         s_Creation_failed__Frontbuffer_Set_00654148);
            FUN_0061329a(auStack_10c,0xfe,s_NI_D3D_Renderer_ERROR___s_00653d10,
                         s_Creation_failed__Clipper_Creatio_006541a8);
            _strncpy(&DAT_00667394,s_Creation_failed__Clipper_Creatio_006541a8,0xff);
            return 0;
          }
          goto LAB_005c186a;
        }
        FUN_0061329a(auStack_21c,0xfe,s_NI_D3D_Renderer_WARNING___s_00653b4c,
                     s_Creation_failed__Clipper_Window_A_00654178);
        puVar6 = auStack_51c;
      }
      else {
        FUN_0061329a(auStack_61c,0xfe,s_NI_D3D_Renderer_WARNING___s_00653b4c,
                     s_Creation_failed__Clipper_Creatio_006541a8);
        puVar6 = auStack_41c;
      }
      FUN_0061329a(puVar6,0xfe,s_NI_D3D_Renderer_ERROR___s_00653d10,
                   s_Creation_failed__Clipper_Creatio_006541a8);
      FUN_005c1420(s_Creation_failed__Clipper_Creatio_006541a8);
      return 0;
    }
  }
  else {
    param_1[2] = 1;
    param_1[0x12] = 0;
    if (param_4 == (int *)0x0) {
      FUN_0061329a(local_600,0xfe,s_NI_D3D_Renderer_ERROR___s_00653d10,
                   s_Creation_failed__App_supplied_fr_00654478);
      _strncpy(&DAT_00667394,s_Creation_failed__App_supplied_fr_00654478,0xff);
      return 0;
    }
    (**(code **)(*param_4 + 4))(param_4);
    if (param_1[4] == 0) {
      FUN_0061329a(auStack_604,0xfe,s_NI_D3D_Renderer_ERROR___s_00653d10,
                   s_Creation_failed__App_supplied_ba_00654444);
      _strncpy(&DAT_00667394,s_Creation_failed__App_supplied_ba_00654444,0xff);
      return 0;
    }
    piVar1 = (int *)param_1[3];
    if ((*(int *)*param_1 == 0) && (piVar1 != (int *)0x0)) {
      *(int *)*param_1 = (int)piVar1;
      (**(code **)(*piVar1 + 4))(piVar1);
    }
    piVar1 = (int *)param_1[3];
    piVar5 = aiStack_708 + 3;
    for (iVar2 = 0x1f; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar5 = 0;
      piVar5 = piVar5 + 1;
    }
    aiStack_708[3] = 0x7c;
    iVar2 = (**(code **)(*piVar1 + 0x58))(piVar1,aiStack_708 + 3);
    if (iVar2 == 0) {
      param_1[0x10] = aiStack_708[4];
      param_1[0xf] = aiStack_708[3];
LAB_005c186a:
      piVar1 = (int *)param_1[4];
      FUN_00577860();
      iVar2 = *piVar1;
      puVar4 = auStack_688;
      for (iVar3 = 0x1f; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
      auStack_688[0] = 0x7c;
      (**(code **)(iVar2 + 0x58))(piVar1,auStack_688);
      FUN_005c2b20(auStack_648);
      FUN_005c1c50(&stack0xfffff8d0);
      return 1;
    }
  }
  FUN_0061329a(auStack_60c,0xfe,s_NI_D3D_Renderer_ERROR___s_00653d10,
               s_Creation_failed__Cannot_get_dime_006543fc);
  _strncpy(&DAT_00667394,s_Creation_failed__Cannot_get_dime_006543fc,0xff);
  return 0;
}


