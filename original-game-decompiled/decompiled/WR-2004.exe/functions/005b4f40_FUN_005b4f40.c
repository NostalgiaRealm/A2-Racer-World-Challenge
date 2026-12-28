
/* ==== FUN_005b4f40 @ 005b4f40 ==== 
 * signature: undefined FUN_005b4f40(void)
 * body: 005b4f40-005b5247
 */

undefined4 __thiscall FUN_005b4f40(int param_1,int param_2,uint param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int unaff_retaddr;
  char *_Source;
  undefined4 uStack_134;
  undefined1 auStack_10c [12];
  undefined1 local_100 [256];
  
  if (*(char *)(param_1 + 0x195) != '\0') {
    return 1;
  }
  *(int *)(param_1 + 0x198) = param_2;
  uVar4 = -(uint)(*(char *)(param_1 + 0x194) != '\0') & 0x1000;
  if ((char)param_3 == '\0') {
    iVar3 = (**(code **)(**(int **)(param_1 + 8) + 0x50))(*(int **)(param_1 + 8),param_2,uVar4 | 8);
    if (iVar3 == 0) {
      puVar5 = (undefined4 *)&stack0xfffffe78;
      for (iVar3 = 0x1f; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
      *(undefined1 *)(param_1 + 0x195) = 1;
      iVar3 = (**(code **)(**(int **)(param_1 + 8) + 0x30))(*(int **)(param_1 + 8),&stack0xfffffe78)
      ;
      if (iVar3 == 0) {
        *(undefined4 *)(param_1 + 400) = uStack_134;
        return 1;
      }
      FUN_00606b4c(auStack_10c,0xfe,s_NI_D3D_Renderer_ERROR___s_00645668,
                   s_Creation_failed__Get_Display_Mod_0064570c);
      _Source = s_Creation_failed__Get_Display_Mod_0064570c;
    }
    else {
      FUN_00606b4c(auStack_10c,0xfe,s_NI_D3D_Renderer_ERROR___s_00645668,
                   s_Creation_failed__Set_Cooperative_00645800);
      _Source = s_Creation_failed__Set_Cooperative_00645800;
    }
  }
  else {
    if (param_2 == 0) {
      FUN_00606b4c(local_100,0xfe,s_NI_D3D_Renderer_ERROR___s_00645668,
                   s_Creation_failed__Fullscreen_rend_00645830);
      _strncpy(&DAT_00658ce8,s_Creation_failed__Fullscreen_rend_00645830,0xff);
      return 0;
    }
    piVar1 = *(int **)(param_1 + 8);
    if (DAT_00658e70 < 2) {
      iVar3 = (**(code **)(*piVar1 + 0x50))(piVar1,param_2,uVar4 | 0x13);
      if (iVar3 != 0) {
        FUN_00606b4c(auStack_10c,0xfe,s_NI_D3D_Renderer_ERROR___s_00645668,
                     s_Creation_failed__Set_Cooperative_00645800);
        _strncpy(&DAT_00658ce8,s_Creation_failed__Set_Cooperative_00645800,0xff);
        return 0;
      }
    }
    else {
      iVar3 = (**(code **)(*piVar1 + 0x50))(piVar1,param_2,uVar4 | 0x293);
      if (iVar3 != 0) {
        FUN_00606b4c(auStack_10c,0xfe,s_NI_D3D_Renderer_ERROR___s_00645668,
                     s_Creation_failed__Set_Multimon_Co_006457c8);
        _strncpy(&DAT_00658ce8,s_Creation_failed__Set_Multimon_Co_006457c8,0xff);
        return 0;
      }
    }
    *(undefined1 *)(param_1 + 0x195) = 1;
    if (*(int *)(param_1 + 0x18c) != 0) {
      piVar1 = *(int **)(*(int *)(*(int *)(param_1 + 0x18c) + 0x18) + 4);
      do {
        if (piVar1 == (int *)0x0) {
          FUN_00606b4c(auStack_10c,0xfe,s_NI_D3D_Renderer_ERROR___s_00645668,
                       s_Creation_failed__Desired_fullscr_00645788);
          _Source = s_Creation_failed__Desired_fullscr_00645788;
          goto LAB_005b51ff;
        }
        piVar2 = (int *)*piVar1;
        piVar1 = (int *)piVar1[1];
      } while (((piVar2[1] != param_2) || (*piVar2 != unaff_retaddr)) ||
              (*(byte *)(piVar2 + 7) != param_3));
    }
    iVar3 = (**(code **)(**(int **)(param_1 + 8) + 0x54))
                      (*(int **)(param_1 + 8),unaff_retaddr,param_2,param_3,0,0);
    if (iVar3 == 0) {
      *(uint *)(param_1 + 400) = param_3;
      *(undefined1 *)(param_1 + 4) = 1;
      return 1;
    }
    FUN_00606b4c(auStack_10c,0xfe,s_NI_D3D_Renderer_ERROR___s_00645668,
                 s_Creation_failed__Set_Display_Mod_0064575c);
    _Source = s_Creation_failed__Set_Display_Mod_0064575c;
  }
LAB_005b51ff:
  _strncpy(&DAT_00658ce8,_Source,0xff);
  (**(code **)(**(int **)(param_1 + 8) + 0x50))
            (*(int **)(param_1 + 8),*(undefined4 *)(param_1 + 0x198),uVar4 | 8);
  return 0;
}


