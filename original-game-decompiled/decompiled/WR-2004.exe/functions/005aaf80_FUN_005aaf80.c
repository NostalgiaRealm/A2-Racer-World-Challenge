
/* ==== FUN_005aaf80 @ 005aaf80 ==== 
 * signature: undefined FUN_005aaf80(void)
 * body: 005aaf80-005aafe8
 */

void __thiscall FUN_005aaf80(int param_1,int param_2)

{
  ushort *puVar1;
  
  FUN_0057aa20(param_2);
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))((short *)(param_1 + 0x34),2);
  puVar1 = (ushort *)(param_1 + 0x38);
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(puVar1,2);
  if (*puVar1 != 0) {
    (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))
              (*(undefined4 *)(param_1 + 0x3c),(uint)*puVar1 << 1);
    (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))
              (*(undefined4 *)(param_1 + 0x40),
               (uint)(ushort)(*puVar1 * 2 + *(short *)(param_1 + 0x34)) << 1);
  }
  return;
}


