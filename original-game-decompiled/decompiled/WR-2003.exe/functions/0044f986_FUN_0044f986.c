
/* ==== FUN_0044f986 @ 0044f986 ==== 
 * signature: undefined FUN_0044f986(void)
 * body: 0044f986-0044f98f
 */

void __thiscall FUN_0044f986(int param_1,int param_2,int param_3,int param_4)

{
  byte in_AL;
  int unaff_EBX;
  
  *(int *)(unaff_EBX + 0x41890840) =
       *(int *)(unaff_EBX + 0x41890840) + param_1 + (uint)(0x76 < in_AL);
  for (; param_4 != 0; param_4 = param_4 + -1) {
    (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(param_3,4);
    (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(param_3 + 8,4);
    param_3 = param_3 + 0xc;
  }
  return;
}


