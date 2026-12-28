
/* ==== FUN_005b5410 @ 005b5410 ==== 
 * signature: undefined FUN_005b5410(void)
 * body: 005b5410-005b5640
 */

/* WARNING: Type propagation algorithm not settling */

uint __thiscall FUN_005b5410(int *param_1,char param_2,int *param_3)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  int local_190 [23];
  int aiStack_134 [8];
  uint uStack_114;
  undefined1 auStack_110 [16];
  undefined1 local_100 [256];
  
  local_190[0] = 0;
  if (*param_3 == 0) {
    FUN_00606b4c(local_100,0xfe,s_NI_D3D_Renderer_ERROR___s_00645668,
                 s_Creation_failed__3D_Hardware_doe_00645a60);
    pcVar1 = _strncpy(&DAT_00658ce8,s_Creation_failed__3D_Hardware_doe_00645a60,0xff);
    return (uint)pcVar1 & 0xffffff00;
  }
  piVar4 = (int *)param_1[4];
  uVar3 = 0;
  if (piVar4 != (int *)0x0) {
    local_190[2] = 0;
    local_190[3] = 0;
    local_190[4] = 0;
    local_190[1] = 0x20000;
    iVar2 = (**(code **)(*piVar4 + 0x30))(piVar4,local_190 + 1,local_190);
    if (iVar2 == 0) {
      FUN_00606b4c(local_100,0xfe,s_NI_D3D_Renderer___s_006454f0,
                   s_Render_create_info__Found_attach_006459f8);
      uVar3 = param_1[1] | 0x20;
      param_1[1] = uVar3;
    }
    else {
      if (iVar2 != -0x7789ff01) {
        FUN_00606b4c(local_100,0xfe,s_NI_D3D_Renderer_ERROR___s_00645668,
                     s_Creation_failed__Error_searching_00645a24);
        pcVar1 = _strncpy(&DAT_00658ce8,s_Creation_failed__Error_searching_00645a24,0xff);
        return (uint)pcVar1 & 0xffffff00;
      }
      local_190[7] = param_1[0xf];
      piVar4 = local_190 + 5;
      for (iVar2 = 0x1f; iVar2 != 0; iVar2 = iVar2 + -1) {
        *piVar4 = 0;
        piVar4 = piVar4 + 1;
      }
      local_190[8] = param_1[0x10];
      local_190[5] = 0x7c;
      local_190[6] = 0x1007;
      piVar4 = aiStack_134;
      for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
        *piVar4 = *param_3;
        param_3 = param_3 + 1;
        piVar4 = piVar4 + 1;
      }
      uStack_114 = (-(uint)(param_2 != '\0') & 0x3800) + 0x800 | 0x20000;
      uVar5 = 0;
      iVar2 = (**(code **)(**(int **)(*param_1 + 8) + 0x18))
                        (*(int **)(*param_1 + 8),local_190 + 5,local_190,0);
      if (iVar2 != 0) {
        FUN_00606b4c(auStack_110,0xfe,s_NI_D3D_Renderer_ERROR___s_00645668,
                     s_Creation_failed__ZBuffer_Surface_006459c4);
        pcVar1 = _strncpy(&DAT_00658ce8,s_Creation_failed__ZBuffer_Surface_006459c4,0xff);
        return (uint)pcVar1 & 0xffffff00;
      }
      param_1[1] = param_1[1] & 0xffffffdf;
      iVar2 = (**(code **)(*(int *)param_1[4] + 0xc))((int *)param_1[4],uVar5);
      uVar3 = 0;
      if (iVar2 != 0) {
        FUN_00606b4c(local_100,0xfe,s_NI_D3D_Renderer_ERROR___s_00645668,
                     s_Creation_failed__ZBuffer_Surface_00645990);
        pcVar1 = _strncpy(&DAT_00658ce8,s_Creation_failed__ZBuffer_Surface_00645990,0xff);
        return (uint)pcVar1 & 0xffffff00;
      }
    }
  }
  param_1[5] = local_190[0];
  return CONCAT31((int3)(uVar3 >> 8),1);
}


