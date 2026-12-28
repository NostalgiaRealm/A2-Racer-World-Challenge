
/* ==== FUN_005c1450 @ 005c1450 ==== 
 * signature: undefined FUN_005c1450(void)
 * body: 005c1450-005c1739
 */

/* WARNING: Removing unreachable block (ram,0x005c1611) */
/* WARNING: Removing unreachable block (ram,0x005c1569) */

undefined4 __thiscall
FUN_005c1450(int *param_1,undefined4 param_2,int param_3,int param_4,char param_5,undefined4 param_6
            )

{
  int *piVar1;
  int iVar2;
  int *unaff_EDI;
  int *piVar3;
  undefined4 *puVar4;
  uint *puVar5;
  int *piVar6;
  int iVar7;
  uint local_220 [6];
  undefined4 auStack_208 [4];
  int local_1f8 [18];
  undefined1 local_1b0 [8];
  uint uStack_1a8;
  uint auStack_198 [16];
  undefined1 auStack_158 [52];
  undefined1 auStack_124 [12];
  undefined1 auStack_118 [8];
  undefined1 auStack_110 [16];
  undefined1 local_100 [248];
  char cStack_8;
  
  param_1[2] = 2;
  FUN_0061329a(local_100,0xfe,s_NI_D3D_Renderer___s_00653b94,
               s__Creation___Creating_offscreen___0065438c);
  piVar3 = local_1f8;
  for (iVar2 = 0x1f; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar3 = 0;
    piVar3 = piVar3 + 1;
  }
  param_1[0x10] = param_3;
  local_1f8[3] = param_3;
  param_1[0x12] = 0;
  param_1[0xf] = param_4;
  local_1f8[0] = 0x7c;
  local_1f8[1] = 0x1007;
  local_1f8[2] = param_4;
  auStack_198[2] = 0x2000;
  FUN_005c2be0(param_6,local_1b0);
  if (param_5 == '\0') {
    auStack_198[2] = auStack_198[2] | 0x1800;
  }
  else {
    auStack_198[2] = auStack_198[2] | 0x10005000;
  }
  piVar6 = *(int **)(*param_1 + 8);
  puVar5 = local_220;
  piVar3 = local_1f8;
  iVar2 = (**(code **)(*piVar6 + 0x18))();
  if (iVar2 != 0) {
    FUN_0061329a(auStack_110,0xfe,s_NI_D3D_Renderer_ERROR___s_00653d10,
                 s_Creation_failed__Back_Buffer_Sur_00654000);
    _strncpy(&DAT_00667394,s_Creation_failed__Back_Buffer_Sur_00654000,0xff);
    return 0;
  }
  puVar4 = auStack_208;
  for (iVar2 = 0x1f; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  auStack_208[0] = 0x7c;
  (**(code **)(*unaff_EDI + 0x58))(unaff_EDI,auStack_208);
  if ((cStack_8 != '\0') && ((uStack_1a8 & 0x20000000) != 0)) {
    FUN_0061329a(auStack_118,0xfe,s_NI_D3D_Renderer_ERROR___s_00653d10,
                 s_Creation_failed__Offscreen_Video_00654340);
    _strncpy(&DAT_00667394,s_Creation_failed__Offscreen_Video_00654340,0xff);
    (**(code **)(*puVar5 + 8))(puVar5);
    return 0;
  }
  param_1[4] = (int)puVar5;
  param_1[3] = (int)puVar5;
  (**(code **)(*puVar5 + 4))(puVar5);
  piVar1 = (int *)param_1[4];
  local_220[0] = 2 << ((byte)DAT_0066738c & 0x1f) & DAT_00651d74 |
                 1 << ((byte)DAT_00651d7c & 0x1f) & DAT_00651d78;
  puVar5 = auStack_198;
  for (iVar2 = 0x1f; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  iVar7 = 0;
  iVar2 = 2;
  local_220[1] = 0;
  auStack_198[0] = 0x7c;
  (**(code **)(*piVar1 + 0x58))(piVar1,auStack_198);
  FUN_005c2b20(auStack_158);
  param_1[0xe] = local_220[0];
  param_1[8] = iVar2;
  param_1[6] = (int)piVar6;
  param_1[7] = (int)piVar3;
  param_1[0xb] = 0;
  param_1[9] = iVar7;
  param_1[10] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 8;
  FUN_0061329a(auStack_124,0xfe,s_NI_D3D_Renderer___s_00653b94,
               s__Creation___Rendering_buffer_cre_00654230);
  return 1;
}


