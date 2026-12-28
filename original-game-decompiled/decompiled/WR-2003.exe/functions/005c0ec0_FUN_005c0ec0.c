
/* ==== FUN_005c0ec0 @ 005c0ec0 ==== 
 * signature: undefined FUN_005c0ec0(void)
 * body: 005c0ec0-005c1417
 */

/* WARNING: Removing unreachable block (ram,0x005c137e) */

undefined1 __thiscall
FUN_005c0ec0(int *param_1,char param_2,uint param_3,int param_4,int param_5,HWND param_6,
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
    FUN_0061329a(local_600,0xfe,s_NI_D3D_Renderer___s_00653b94,
                 s__Creation___Creating_fullscreen_f_0065430c);
    param_1[0x10] = param_4;
    param_1[0xf] = param_5;
    param_1[0x12] = 0;
    cVar1 = FUN_005c04b0(param_7,1,param_4,param_5,(-((param_3 & 0x10) != 0) & 0x10U) + 0x10);
    if (cVar1 == '\0') {
      return 0;
    }
    cVar1 = FUN_005c0850(param_3 >> 5 & 0xffffff01);
    if (cVar1 == '\0') {
      return 0;
    }
LAB_005c1394:
    piVar5 = (int *)param_1[4];
    FUN_00577860();
    piVar7 = local_6a0;
    for (iVar3 = 0x1f; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar7 = 0;
      piVar7 = piVar7 + 1;
    }
    local_6a0[0] = 0x7c;
    (**(code **)(*piVar5 + 0x58))(piVar5,local_6a0);
    FUN_005c2b20(auStack_660);
    param_1[0xe] = iStack_60c;
    FUN_0056fdb0(auStack_62c);
    FUN_0061329a(auStack_508,0xfe,s_NI_D3D_Renderer___s_00653b94,
                 s__Creation___Rendering_buffer_cre_00654230);
    return 1;
  }
  param_1[2] = 0;
  FUN_0061329a(local_600,0xfe,s_NI_D3D_Renderer___s_00653b94,
               s__Creation___Creating_windowed_re_006542dc);
  if (param_6 == (HWND)0x0) {
    FUN_0061329a(local_600,0xfe,s_NI_D3D_Renderer_ERROR___s_00653d10,
                 s__Creation___Windowed_renderer_re_0065429c);
    _strncpy(&DAT_00667394,s__Creation___Windowed_renderer_re_0065429c,0xff);
    return 0;
  }
  cVar1 = FUN_005c04b0(param_7,0,0,0,0);
  if (cVar1 == '\0') {
    return 0;
  }
  if ((*(int *)(*param_1 + 400) != 0x10) && (*(int *)(*param_1 + 400) != 0x20)) {
    FUN_0061329a(local_600,0xfe,s_NI_D3D_Renderer_ERROR___s_00653d10,
                 s_Creation_failed__Windowed_mode_m_00654264);
    _strncpy(&DAT_00667394,s_Creation_failed__Windowed_mode_m_00654264,0xff);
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
    for (iVar3 = 0x1f; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar7 = 0;
      piVar7 = piVar7 + 1;
    }
    piVar7 = (int *)0x0;
    local_6a0[0] = 0x7c;
    local_6a0[1] = 1;
    local_638 = 0x200;
    piVar5 = (int *)piVar5[2];
    iVar3 = (**(code **)(*piVar5 + 0x18))(piVar5,local_6a0,&local_6b4);
    if (iVar3 != 0) {
      FUN_0061329a(auStack_604,0xfe,s_NI_D3D_Renderer_ERROR___s_00653d10,
                   s_Creation_failed__Onscreen_Front_B_00653fc0);
      _strncpy(&DAT_00667394,s_Creation_failed__Onscreen_Front_B_00653fc0,0xff);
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
  iVar3 = *param_1;
  pLVar4 = &local_6b0.bottom;
  for (iVar2 = 0x1f; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pLVar4 = 0;
    pLVar4 = pLVar4 + 1;
  }
  local_6a0[2] = param_1[0x10];
  local_6a0[1] = param_1[0xf];
  local_6b0.bottom = 0x7c;
  local_6a0[0] = 7;
  iStack_63c = (-(uint)(param_8 != '\0') & 0x10003800) + 0x2800;
  puVar6 = &stack0xfffff948;
  iVar3 = (**(code **)(**(int **)(iVar3 + 8) + 0x18))
                    (*(int **)(iVar3 + 8),&local_6b0.bottom,puVar6,0);
  if (iVar3 != 0) {
    FUN_0061329a(auStack_614,0xfe,s_NI_D3D_Renderer_ERROR___s_00653d10,
                 s_Creation_failed__Back_Buffer_Sur_00654000);
    FUN_005c1420(s_Creation_failed__Back_Buffer_Sur_00654000);
    return 0;
  }
  piVar5 = &local_6b4;
  for (iVar3 = 0x1f; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar5 = 0;
    piVar5 = piVar5 + 1;
  }
  local_6b4 = 0x7c;
  (**(code **)(*piVar7 + 0x58))(piVar7,&local_6b4);
  piVar5 = param_1 + 0x11;
  param_1[4] = (int)puVar6;
  iVar3 = (**(code **)(**(int **)(*param_1 + 8) + 0x10))(*(int **)(*param_1 + 8),0,piVar5,0);
  if (iVar3 == 0) {
    iVar3 = (**(code **)(*(int *)*piVar5 + 0x20))((int *)*piVar5,0,param_1[0x12]);
    if (iVar3 == 0) {
      iVar3 = (**(code **)(*(int *)param_1[3] + 0x70))((int *)param_1[3],*piVar5);
      if (iVar3 != 0) {
        FUN_0061329a(auStack_300,0xfe,s_NI_D3D_Renderer_WARNING___s_00653b4c,
                     s_Creation_failed__Frontbuffer_Set_00654148);
        FUN_0061329a(auStack_500,0xfe,s_NI_D3D_Renderer_ERROR___s_00653d10,
                     s_Creation_failed__Clipper_Creatio_006541a8);
        _strncpy(&DAT_00667394,s_Creation_failed__Clipper_Creatio_006541a8,0xff);
        return 0;
      }
      goto LAB_005c1394;
    }
    FUN_0061329a(auStack_12c,0xfe,s_NI_D3D_Renderer_WARNING___s_00653b4c,
                 s_Creation_failed__Clipper_Window_A_00654178);
    puVar6 = auStack_42c;
  }
  else {
    FUN_0061329a(auStack_62c,0xfe,s_NI_D3D_Renderer_WARNING___s_00653b4c,
                 s_Creation_failed__Clipper_Creatio_006541a8);
    puVar6 = auStack_22c;
  }
  FUN_0061329a(puVar6,0xfe,s_NI_D3D_Renderer_ERROR___s_00653d10,
               s_Creation_failed__Clipper_Creatio_006541a8);
  FUN_005c1420(s_Creation_failed__Clipper_Creatio_006541a8);
  return 0;
}


