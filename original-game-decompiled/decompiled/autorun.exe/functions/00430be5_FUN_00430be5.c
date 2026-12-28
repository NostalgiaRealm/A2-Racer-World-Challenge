
/* ==== FUN_00430be5 @ 00430be5 ==== 
 * signature: undefined __register FUN_00430be5(int * param_1, int * param_2)
 * body: 00430be5-00430be7
 */

void FUN_00430be5(int *param_1,int *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  HIMAGELIST p_Var3;
  COLORREF CVar4;
  uint uVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  int cx;
  int cy;
  
  if (param_2 == (int *)0x0) {
    FUN_00430554(param_1);
    return;
  }
  uVar2 = FUN_00402ed8(param_2,(int)&PTR_FUN_00430180);
  if ((char)uVar2 == '\0') {
    FUN_0040f73c(param_1,param_2);
  }
  else {
    FUN_004307a0(param_1);
    *(undefined1 *)((int)param_1 + 0x35) = *(undefined1 *)((int)param_2 + 0x35);
    *(undefined1 *)((int)param_1 + 0x37) = *(undefined1 *)((int)param_2 + 0x37);
    FUN_00430dd0(param_1,CONCAT31((int3)((uint)extraout_EDX >> 8),(char)param_2[0xd]),extraout_ECX);
    *(undefined1 *)((int)param_1 + 0x36) = *(undefined1 *)((int)param_2 + 0x36);
    p_Var3 = (HIMAGELIST)FUN_004304f0(param_2);
    FUN_0043048c((int)param_1,p_Var3);
    bVar1 = FUN_004303b4((int)param_1);
    if (bVar1) {
      cy = param_1[9];
      cx = param_1[10];
      p_Var3 = (HIMAGELIST)FUN_004304f0(param_1);
      ImageList_SetIconSize(p_Var3,cx,cy);
    }
    else {
      FUN_004303bc(param_1);
    }
    p_Var3 = (HIMAGELIST)FUN_004304f0(param_2);
    CVar4 = ImageList_GetBkColor(p_Var3);
    uVar5 = FUN_00430224(CVar4);
    FUN_004307ac(param_1,uVar5);
    param_1[0xf] = param_2[0xf];
    FUN_00430bc8(param_1,param_2);
  }
  return;
}


