
/* ==== FUN_005c04b0 @ 005c04b0 ==== 
 * signature: undefined FUN_005c04b0(void)
 * body: 005c04b0-005c084c
 */

/* WARNING: Removing unreachable block (ram,0x005c080a) */
/* WARNING: Removing unreachable block (ram,0x005c0620) */
/* WARNING: Removing unreachable block (ram,0x005c0660) */

undefined4 __thiscall FUN_005c04b0(int param_1,int param_2,uint param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int unaff_retaddr;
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
      FUN_0061329a(auStack_10c,0xfe,s_NI_D3D_Renderer_ERROR___s_00653d10,
                   s_Creation_failed__Get_Display_Mod_00653db4);
      _strncpy(&DAT_00667394,s_Creation_failed__Get_Display_Mod_00653db4,0xff);
    }
    else {
      FUN_0061329a(auStack_10c,0xfe,s_NI_D3D_Renderer_ERROR___s_00653d10,
                   s_Creation_failed__Set_Cooperative_00653ea8);
      _strncpy(&DAT_00667394,s_Creation_failed__Set_Cooperative_00653ea8,0xff);
    }
  }
  else {
    if (param_2 == 0) {
      FUN_0061329a(local_100,0xfe,s_NI_D3D_Renderer_ERROR___s_00653d10,
                   s_Creation_failed__Fullscreen_rend_00653ed8);
      _strncpy(&DAT_00667394,s_Creation_failed__Fullscreen_rend_00653ed8,0xff);
      return 0;
    }
    piVar1 = *(int **)(param_1 + 8);
    if (DAT_00667528 < 2) {
      iVar3 = (**(code **)(*piVar1 + 0x50))(piVar1,param_2,uVar4 | 0x13);
      if (iVar3 != 0) {
        FUN_0061329a(auStack_10c,0xfe,s_NI_D3D_Renderer_ERROR___s_00653d10,
                     s_Creation_failed__Set_Cooperative_00653ea8);
        _strncpy(&DAT_00667394,s_Creation_failed__Set_Cooperative_00653ea8,0xff);
        return 0;
      }
    }
    else {
      iVar3 = (**(code **)(*piVar1 + 0x50))(piVar1,param_2,uVar4 | 0x293);
      if (iVar3 != 0) {
        FUN_0061329a(auStack_10c,0xfe,s_NI_D3D_Renderer_ERROR___s_00653d10,
                     s_Creation_failed__Set_Multimon_Co_00653e70);
        _strncpy(&DAT_00667394,s_Creation_failed__Set_Multimon_Co_00653e70,0xff);
        return 0;
      }
    }
    *(undefined1 *)(param_1 + 0x195) = 1;
    if (*(int *)(param_1 + 0x18c) != 0) {
      piVar1 = *(int **)(*(int *)(*(int *)(param_1 + 0x18c) + 0x18) + 4);
      do {
        if (piVar1 == (int *)0x0) {
          FUN_0061329a(auStack_10c,0xfe,s_NI_D3D_Renderer_ERROR___s_00653d10,
                       s_Creation_failed__Desired_fullscr_00653e30);
          _strncpy(&DAT_00667394,s_Creation_failed__Desired_fullscr_00653e30,0xff);
          goto LAB_005c0811;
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
    FUN_0061329a(auStack_10c,0xfe,s_NI_D3D_Renderer_ERROR___s_00653d10,
                 s_Creation_failed__Set_Display_Mod_00653e04);
    _strncpy(&DAT_00667394,s_Creation_failed__Set_Display_Mod_00653e04,0xff);
  }
LAB_005c0811:
  (**(code **)(**(int **)(param_1 + 8) + 0x50))
            (*(int **)(param_1 + 8),*(undefined4 *)(param_1 + 0x198),uVar4 | 8);
  return 0;
}


