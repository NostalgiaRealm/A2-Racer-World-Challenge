
/* ==== FUN_005ca11f @ 005ca11f ==== 
 * signature: undefined FUN_005ca11f(void)
 * body: 005ca11f-005ca1cd
 */

int FUN_005ca11f(void)

{
  int iVar1;
  bool in_ZF;
  char in_stack_00000104;
  undefined1 in_stack_00000108;
  int *in_stack_00000110;
  uint *in_stack_00000114;
  undefined4 in_stack_0000011c;
  
  if (in_ZF) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_005ca1d0();
  }
  *(undefined4 *)(iVar1 + 4) = in_stack_0000011c;
  *(undefined4 *)(iVar1 + 8) = in_stack_0000011c;
  *(int **)(iVar1 + 0x20) = in_stack_00000110;
  (**(code **)(*in_stack_00000110 + 4))(in_stack_00000110);
  *(uint *)(iVar1 + 0xc) = in_stack_00000114[0x21];
  *(uint *)(iVar1 + 0x10) = in_stack_00000114[0x22];
  *(byte *)(iVar1 + 0x1c) = (byte)(*in_stack_00000114 >> 9) & 1;
  *(byte *)(iVar1 + 0x1d) = (byte)(in_stack_00000114[0x17] >> 5) & 1;
  *(undefined1 *)(iVar1 + 0x1e) = in_stack_00000108;
  if (((*in_stack_00000114 & 0x4000) == 0) || (in_stack_00000104 == '\0')) {
    *(undefined1 *)(iVar1 + 0x1f) = 0;
  }
  else {
    *(undefined1 *)(iVar1 + 0x1f) = 1;
  }
  FUN_0061329a(&stack0x00000000,0xfe,s_NI_D3D_Renderer___s_00653b94,
               s__Creation___Texture_manager_crea_00654e80);
  *(int *)(iVar1 + 0x24) = *(int *)(iVar1 + 0x24) + 1;
  return iVar1;
}


