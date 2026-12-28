
/* ==== FUN_005c0a40 @ 005c0a40 ==== 
 * signature: undefined FUN_005c0a40(void)
 * body: 005c0a40-005c0cb8
 */

/* WARNING: Removing unreachable block (ram,0x005c0ca5) */
/* WARNING: Type propagation algorithm not settling */

uint __thiscall FUN_005c0a40(int *param_1,char param_2,int *param_3)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 unaff_EDI;
  int *piVar5;
  int local_190 [23];
  int aiStack_134 [8];
  uint uStack_114;
  undefined1 auStack_110 [16];
  undefined1 local_100 [256];
  
  local_190[0] = 0;
  if (*param_3 == 0) {
    FUN_0061329a(local_100,0xfe,s_NI_D3D_Renderer_ERROR___s_00653d10,
                 s_Creation_failed__3D_Hardware_doe_00654108);
    pcVar1 = _strncpy(&DAT_00667394,s_Creation_failed__3D_Hardware_doe_00654108,0xff);
    return (uint)pcVar1 & 0xffffff00;
  }
  piVar5 = (int *)param_1[4];
  uVar3 = 0;
  if (piVar5 != (int *)0x0) {
    local_190[2] = 0;
    local_190[3] = 0;
    local_190[4] = 0;
    local_190[1] = 0x20000;
    iVar2 = (**(code **)(*piVar5 + 0x30))(piVar5,local_190 + 1,local_190);
    if (iVar2 == 0) {
      FUN_0061329a(local_100,0xfe,s_NI_D3D_Renderer___s_00653b94,
                   s_Render_create_info__Found_attach_006540a0);
      uVar3 = param_1[1] | 0x20;
      param_1[1] = uVar3;
    }
    else {
      if (iVar2 != -0x7789ff01) {
        FUN_0061329a(local_100,0xfe,s_NI_D3D_Renderer_ERROR___s_00653d10,
                     s_Creation_failed__Error_searching_006540cc);
        pcVar1 = _strncpy(&DAT_00667394,s_Creation_failed__Error_searching_006540cc,0xff);
        return (uint)pcVar1 & 0xffffff00;
      }
      piVar5 = local_190 + 5;
      for (iVar2 = 0x1f; iVar2 != 0; iVar2 = iVar2 + -1) {
        *piVar5 = 0;
        piVar5 = piVar5 + 1;
      }
      local_190[7] = param_1[0xf];
      local_190[8] = param_1[0x10];
      iVar2 = *param_1;
      local_190[5] = 0x7c;
      local_190[6] = 0x1007;
      piVar5 = aiStack_134;
      for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
        *piVar5 = *param_3;
        param_3 = param_3 + 1;
        piVar5 = piVar5 + 1;
      }
      uStack_114 = (-(uint)(param_2 != '\0') & 0x3800) + 0x800 | 0x20000;
      iVar2 = (**(code **)(**(int **)(iVar2 + 8) + 0x18))
                        (*(int **)(iVar2 + 8),local_190 + 5,local_190,0);
      if (iVar2 != 0) {
        FUN_0061329a(auStack_110,0xfe,s_NI_D3D_Renderer_ERROR___s_00653d10,
                     s_Creation_failed__ZBuffer_Surface_0065406c);
        pcVar1 = _strncpy(&DAT_00667394,s_Creation_failed__ZBuffer_Surface_0065406c,0xff);
        return (uint)pcVar1 & 0xffffff00;
      }
      param_1[1] = param_1[1] & 0xffffffdf;
      iVar2 = (**(code **)(*(int *)param_1[4] + 0xc))((int *)param_1[4],unaff_EDI);
      uVar3 = 0;
      if (iVar2 != 0) {
        FUN_0061329a(local_100,0xfe,s_NI_D3D_Renderer_ERROR___s_00653d10,
                     s_Creation_failed__ZBuffer_Surface_00654038);
        pcVar1 = _strncpy(&DAT_00667394,s_Creation_failed__ZBuffer_Surface_00654038,0xff);
        return (uint)pcVar1 & 0xffffff00;
      }
    }
  }
  param_1[5] = local_190[0];
  return CONCAT31((int3)(uVar3 >> 8),1);
}


