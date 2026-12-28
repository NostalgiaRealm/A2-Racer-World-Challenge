
/* ==== FUN_005b5850 @ 005b5850 ==== 
 * signature: undefined FUN_005b5850(void)
 * body: 005b5850-005b5d55
 */

undefined1 __thiscall
FUN_005b5850(int *param_1,char param_2,uint param_3,int param_4,int param_5,HWND param_6,
            undefined4 param_7,char param_8)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *unaff_EBX;
  LONG *pLVar4;
  int *piVar5;
  undefined1 *puVar6;
  int *piVar7;
  int local_6b4;
  tagRECT local_6b0;
  int local_6a0 [16];
  undefined1 auStack_660 [36];
  int iStack_63c;
  undefined4 local_638;
  undefined1 auStack_62c [24];
  undefined1 auStack_614 [8];
  int iStack_60c;
  undefined1 auStack_604 [4];
  undefined1 local_600 [248];
  undefined1 auStack_508 [8];
  undefined1 auStack_500 [212];
  undefined1 auStack_42c [300];
  undefined1 auStack_300 [212];
  undefined1 auStack_22c [256];
  undefined1 auStack_12c [300];
  
  if (param_2 != '\0') {
    param_1[2] = 1;
    FUN_00606b4c(local_600,0xfe,s_NI_D3D_Renderer___s_006454f0,
                 s__Creation___Creating_fullscreen_f_00645c68);
    param_1[0x12] = 0;
    param_1[0x10] = param_4;
    param_1[0xf] = param_5;
    cVar1 = FUN_005b4f40(param_7,1,param_4,param_5,(-((param_3 & 0x10) != 0) & 0x10U) + 0x10);
    if (cVar1 == '\0') {
      return 0;
    }
    cVar1 = FUN_005b5250(param_3 >> 5 & 0xffffff01);
    if (cVar1 == '\0') {
      return 0;
    }
LAB_005b5cd2:
    piVar5 = (int *)param_1[4];
    FUN_00572400();
    iVar2 = *piVar5;
    piVar7 = local_6a0;
    for (iVar3 = 0x1f; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar7 = 0;
      piVar7 = piVar7 + 1;
    }
    local_6a0[0] = 0x7c;
    (**(code **)(iVar2 + 0x58))(piVar5,local_6a0);
    FUN_005b73c0(auStack_660);
    param_1[0xe] = iStack_60c;
    FUN_0056a940(auStack_62c);
    FUN_00606b4c(auStack_508,0xfe,s_NI_D3D_Renderer___s_006454f0,
                 s__Creation___Rendering_buffer_cre_00645b88);
    return 1;
  }
  param_1[2] = 0;
  FUN_00606b4c(local_600,0xfe,s_NI_D3D_Renderer___s_006454f0,
               s__Creation___Creating_windowed_re_00645c38);
  if (param_6 == (HWND)0x0) {
    FUN_00606b4c(local_600,0xfe,s_NI_D3D_Renderer_ERROR___s_00645668,
                 s__Creation___Windowed_renderer_re_00645bf8);
    _strncpy(&DAT_00658ce8,s__Creation___Windowed_renderer_re_00645bf8,0xff);
    return 0;
  }
  cVar1 = FUN_005b4f40(param_7,0,0,0,0);
  if (cVar1 == '\0') {
    return 0;
  }
  if ((*(int *)(*param_1 + 400) != 0x10) && (*(int *)(*param_1 + 400) != 0x20)) {
    FUN_00606b4c(local_600,0xfe,s_NI_D3D_Renderer_ERROR___s_00645668,
                 s_Creation_failed__Windowed_mode_m_00645bbc);
    _strncpy(&DAT_00658ce8,s_Creation_failed__Windowed_mode_m_00645bbc,0xff);
    return 0;
  }
  param_1[0x12] = (int)param_6;
  GetClientRect(param_6,&local_6b0);
  param_1[0x10] = local_6b0.right - local_6b0.left;
  param_1[0xf] = local_6b0.bottom - local_6b0.top;
  if (param_8 != '\0') {
    param_1[0x15] = 8;
    param_1[0x2d] = param_1[0x2d] | 0x800;
  }
  piVar5 = (int *)*param_1;
  piVar7 = (int *)*piVar5;
  if (piVar7 == (int *)0x0) {
    piVar7 = local_6a0;
    for (iVar2 = 0x1f; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar7 = 0;
      piVar7 = piVar7 + 1;
    }
    local_6a0[0] = 0x7c;
    local_6a0[1] = 1;
    local_638 = 0x200;
    piVar5 = (int *)piVar5[2];
    piVar7 = (int *)0x0;
    iVar2 = (**(code **)(*piVar5 + 0x18))(piVar5,local_6a0,&local_6b4);
    if (iVar2 != 0) {
      FUN_00606b4c(auStack_604,0xfe,s_NI_D3D_Renderer_ERROR___s_00645668,
                   s_Creation_failed__Onscreen_Front_B_00645918);
      _strncpy(&DAT_00658ce8,s_Creation_failed__Onscreen_Front_B_00645918,0xff);
      return 0;
    }
    if ((*(int *)*param_1 == 0) && (unaff_EBX != (int *)0x0)) {
      *(int *)*param_1 = (int)unaff_EBX;
      (**(code **)(*unaff_EBX + 4))(unaff_EBX);
    }
    param_1[3] = (int)unaff_EBX;
  }
  else {
    param_1[3] = (int)piVar7;
    (**(code **)(*piVar7 + 4))();
  }
  iVar2 = *param_1;
  pLVar4 = &local_6b0.bottom;
  for (iVar3 = 0x1f; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pLVar4 = 0;
    pLVar4 = pLVar4 + 1;
  }
  local_6a0[2] = param_1[0x10];
  local_6a0[1] = param_1[0xf];
  local_6b0.bottom = 0x7c;
  local_6a0[0] = 7;
  iStack_63c = (-(uint)(param_8 != '\0') & 0x10003800) + 0x2800;
  puVar6 = &stack0xfffff948;
  iVar2 = (**(code **)(**(int **)(iVar2 + 8) + 0x18))
                    (*(int **)(iVar2 + 8),&local_6b0.bottom,puVar6,0);
  if (iVar2 != 0) {
    FUN_00606b4c(auStack_614,0xfe,s_NI_D3D_Renderer_ERROR___s_00645668,
                 s_Creation_failed__Back_Buffer_Sur_00645958);
    FUN_005b5d60(s_Creation_failed__Back_Buffer_Sur_00645958);
    return 0;
  }
  piVar5 = &local_6b4;
  for (iVar2 = 0x1f; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar5 = 0;
    piVar5 = piVar5 + 1;
  }
  local_6b4 = 0x7c;
  (**(code **)(*piVar7 + 0x58))(piVar7,&local_6b4);
  piVar5 = param_1 + 0x11;
  param_1[4] = (int)puVar6;
  iVar2 = (**(code **)(**(int **)(*param_1 + 8) + 0x10))(*(int **)(*param_1 + 8),0,piVar5,0);
  if (iVar2 == 0) {
    iVar2 = (**(code **)(*(int *)*piVar5 + 0x20))((int *)*piVar5,0,param_1[0x12]);
    if (iVar2 == 0) {
      iVar2 = (**(code **)(*(int *)param_1[3] + 0x70))((int *)param_1[3],*piVar5);
      if (iVar2 != 0) {
        FUN_00606b4c(auStack_300,0xfe,s_NI_D3D_Renderer_WARNING___s_006454a8,
                     s_Creation_failed__Frontbuffer_Set_00645aa0);
        FUN_00606b4c(auStack_500,0xfe,s_NI_D3D_Renderer_ERROR___s_00645668,
                     s_Creation_failed__Clipper_Creatio_00645b00);
        _strncpy(&DAT_00658ce8,s_Creation_failed__Clipper_Creatio_00645b00,0xff);
        return 0;
      }
      goto LAB_005b5cd2;
    }
    FUN_00606b4c(auStack_12c,0xfe,s_NI_D3D_Renderer_WARNING___s_006454a8,
                 s_Creation_failed__Clipper_Window_A_00645ad0);
    puVar6 = auStack_42c;
  }
  else {
    FUN_00606b4c(auStack_62c,0xfe,s_NI_D3D_Renderer_WARNING___s_006454a8,
                 s_Creation_failed__Clipper_Creatio_00645b00);
    puVar6 = auStack_22c;
  }
  FUN_00606b4c(puVar6,0xfe,s_NI_D3D_Renderer_ERROR___s_00645668,
               s_Creation_failed__Clipper_Creatio_00645b00);
  FUN_005b5d60(s_Creation_failed__Clipper_Creatio_00645b00);
  return 0;
}


