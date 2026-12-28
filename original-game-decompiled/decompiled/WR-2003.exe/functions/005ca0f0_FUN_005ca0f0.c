
/* ==== FUN_005ca0f0 @ 005ca0f0 ==== 
 * signature: undefined FUN_005ca0f0(void)
 * body: 005ca0f0-005ca11e
 */

int FUN_005ca0f0(undefined1 param_1,undefined4 param_2,int *param_3,uint *param_4,undefined4 param_5
                ,undefined4 param_6)

{
  int iVar1;
  char unaff_retaddr;
  undefined1 local_100 [256];
  
  FUN_0061329a(local_100,0xfe,s_NI_D3D_Renderer___s_00653b94,
               s__Creation___Attempting_to_create_00654eb0);
  iVar1 = FUN_00423d90(0x84);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_005ca1d0();
  }
  *(undefined4 *)(iVar1 + 4) = param_6;
  *(undefined4 *)(iVar1 + 8) = param_6;
  *(int **)(iVar1 + 0x20) = param_3;
  (**(code **)(*param_3 + 4))(param_3);
  *(uint *)(iVar1 + 0xc) = param_4[0x21];
  *(uint *)(iVar1 + 0x10) = param_4[0x22];
  *(byte *)(iVar1 + 0x1c) = (byte)(*param_4 >> 9) & 1;
  *(byte *)(iVar1 + 0x1d) = (byte)(param_4[0x17] >> 5) & 1;
  *(undefined1 *)(iVar1 + 0x1e) = param_1;
  if (((*param_4 & 0x4000) == 0) || (unaff_retaddr == '\0')) {
    *(undefined1 *)(iVar1 + 0x1f) = 0;
  }
  else {
    *(undefined1 *)(iVar1 + 0x1f) = 1;
  }
  FUN_0061329a(&stack0xfffffefc,0xfe,s_NI_D3D_Renderer___s_00653b94,
               s__Creation___Texture_manager_crea_00654e80);
  *(int *)(iVar1 + 0x24) = *(int *)(iVar1 + 0x24) + 1;
  return iVar1;
}


