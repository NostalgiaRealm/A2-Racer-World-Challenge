
/* ==== FUN_005ca940 @ 005ca940 ==== 
 * signature: undefined FUN_005ca940(void)
 * body: 005ca940-005cab70
 */

/* WARNING: Removing unreachable block (ram,0x005caad9) */

undefined4 __thiscall FUN_005ca940(int param_1,uint *param_2,undefined4 *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  int unaff_EBP;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  
  if (param_2[0x11] == 0) {
    return 0;
  }
  iVar6 = *(int *)(param_1 + 0x14);
  uVar1 = (**(code **)(*param_2 + 8))();
  uVar2 = (**(code **)(*param_2 + 0xc))();
  if (*(uint *)(param_1 + 0xc) != 0) {
    bVar5 = (byte)iVar6;
    while (*(uint *)(param_1 + 0xc) < uVar1 >> (bVar5 & 0x1f)) {
      iVar6 = iVar6 + 1;
      bVar5 = (byte)iVar6;
    }
  }
  if (*(uint *)(param_1 + 0x10) != 0) {
    bVar5 = (byte)iVar6;
    while (*(uint *)(param_1 + 0x10) < uVar2 >> (bVar5 & 0x1f)) {
      iVar6 = iVar6 + 1;
      bVar5 = (byte)iVar6;
    }
  }
  iVar3 = FUN_005058a0(uVar1,uVar2);
  uVar1 = iVar6 + iVar3;
  puVar7 = param_3;
  for (iVar6 = 0x1f; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  *param_3 = 0x7c;
  iVar6 = (**(code **)(*(int *)param_2[0x11] + 0x58))((int *)param_2[0x11],param_3);
  if (iVar6 != 0) {
    FUN_0061329a(&stack0xfffffef8,0xfe,s_NI_D3D_Renderer_ERROR___s_00653d10,
                 s__TexDebug___Texture_surface_get_d_00654f50);
    _strncpy(&DAT_00667394,s__TexDebug___Texture_surface_get_d_00654f50,0xff);
    return 0;
  }
  if (param_3[6] == 0) {
    param_3[6] = 1;
  }
  uVar2 = param_3[6];
  if (uVar2 <= uVar1) {
    uVar1 = uVar2 - 1;
  }
  uVar4 = (uint)param_3[3] >> ((byte)uVar1 & 0x1f);
  uVar8 = (uint)param_3[2] >> ((byte)uVar1 & 0x1f);
  param_3[6] = uVar2 - uVar1;
  param_3[3] = uVar4;
  uVar1 = 0;
  uVar2 = 0;
  param_3[2] = uVar8;
  while (uVar4 = uVar4 >> 1, uVar4 != 0) {
    uVar1 = uVar1 + 1;
  }
  while (uVar8 = uVar8 >> 1, uVar8 != 0) {
    uVar2 = uVar2 + 1;
  }
  if ((*(char *)(unaff_EBP + 0x1d) != '\0') && (uVar1 != uVar2)) {
    FUN_0061329a(&stack0xfffffef8,0xfe,s_NI_D3D_Renderer_ERROR___s_00653d10,
                 s__TexDebug___Non_square_texture_c_00654f0c);
    _strncpy(&DAT_00667394,s__TexDebug___Non_square_texture_c_00654f0c,0xff);
    return 0;
  }
  iVar6 = uVar1 - uVar2;
  if (iVar6 < 1) {
    if (iVar6 < -1) {
      uVar4 = 0;
    }
    else {
      uVar4 = (iVar6 + 2) * 0x2000;
    }
  }
  else {
    uVar4 = 0x6000;
  }
  uVar8 = (byte)((byte)param_2[10] >> 4) + uVar2 + -9 + uVar1;
  if ((int)uVar8 < 0) {
    uVar8 = 0;
  }
  else if ((int)uVar8 < 0xf) {
    uVar8 = (uVar8 & 0xf) << 0xf;
  }
  else {
    uVar8 = 0x78000;
  }
  *param_2 = (((uint)param_3[0x1a] >> 0x16 & 1) << 4 | uVar1) << 4 |
             *(uint *)(&DAT_006674f8 + param_2[0xd] * 4) | uVar8 | uVar4 | uVar2;
  return 1;
}


