
/* ==== FUN_0045de90 @ 0045de90 ==== 
 * signature: undefined FUN_0045de90(void)
 * body: 0045de90-0045e075
 */

LRESULT FUN_0045de90(HWND param_1,HDC param_2,uint param_3,uint param_4)

{
  int *piVar1;
  char cVar2;
  LRESULT LVar3;
  HDC pHVar4;
  HWND local_50;
  undefined1 local_4c [68];
  HWND pHStack_8;
  
  piVar1 = DAT_006643b0;
  if (DAT_006643b0 == (int *)0x0) {
    LVar3 = DefWindowProcA(param_1,(UINT)param_2,param_3,param_4);
    return LVar3;
  }
  if (param_2 < (HDC)0x6) {
    if (param_2 == (HDC)0x5) {
      cVar2 = (**(code **)(*DAT_006643b0 + 0x38))(param_4 & 0xffff,param_4 >> 0x10,param_3,0);
      if (cVar2 != '\0') {
        return 0;
      }
      goto LAB_0045e05e;
    }
    if (param_2 == (HDC)0x1) {
      cVar2 = (**(code **)(*DAT_006643b0 + 0x34))(param_4);
      return (cVar2 != '\0') - 1;
    }
    if (param_2 == (HDC)0x2) {
      (**(code **)(*DAT_006643b0 + 0x40))(0,0);
      PostQuitMessage(0);
      DAT_006643c0 = 1;
      return 0;
    }
    if (param_2 == (HDC)0x3) {
      cVar2 = (**(code **)(*DAT_006643b0 + 0x44))(param_4 & 0xffff,param_4 >> 0x10,0);
      if (cVar2 != '\0') {
        return 0;
      }
      goto LAB_0045e05e;
    }
  }
  else {
    if (param_2 == (HDC)0xf) {
      pHVar4 = BeginPaint(param_1,(LPPAINTSTRUCT)(local_4c + 0xc));
      cVar2 = (**(code **)(*piVar1 + 0x28))(pHVar4);
      if (cVar2 != '\0') {
        EndPaint(pHStack_8,(PAINTSTRUCT *)local_4c);
        return 0;
      }
      EndPaint(pHStack_8,(PAINTSTRUCT *)local_4c);
      goto LAB_0045e05e;
    }
    if (param_2 == (HDC)0x14) {
      cVar2 = (**(code **)(*DAT_006643b0 + 0x2c))(param_1);
      if (cVar2 != '\0') {
        return 0;
      }
      goto LAB_0045e05e;
    }
    if (param_2 == (HDC)0x111) {
      cVar2 = (**(code **)(*DAT_006643b0 + 0x24))(param_3 >> 0x10,param_3 & 0xffff,param_4);
      if (cVar2 != '\0') {
        return 0;
      }
      goto LAB_0045e05e;
    }
  }
  local_50 = param_1;
  local_4c._0_4_ = param_2;
  local_4c._4_4_ = param_3;
  local_4c._8_4_ = param_4;
  cVar2 = (**(code **)(*DAT_006643b0 + 0x74))(&local_50);
  if (cVar2 != '\0') {
    return 0;
  }
LAB_0045e05e:
  LVar3 = DefWindowProcA(pHStack_8,(UINT)param_2,param_3,param_4);
  return LVar3;
}


