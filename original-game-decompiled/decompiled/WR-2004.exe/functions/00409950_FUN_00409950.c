
/* ==== FUN_00409950 @ 00409950 ==== 
 * signature: undefined FUN_00409950(void)
 * body: 00409950-004099be
 */

void __thiscall FUN_00409950(int *param_1,int param_2,undefined4 param_3)

{
  float fVar1;
  
  if ((param_1[0x18] != 0) && (*(int *)(param_1[0x18] + 8) != 0)) {
    fVar1 = *(float *)(param_2 + 4);
    param_1[0x1f] = (int)fVar1;
    if ((float)param_1[0x1e] < fVar1) {
      param_1[0x1f] = param_1[0x1e];
    }
    (**(code **)(*param_1 + 0x2c))(param_2,param_3);
    (**(code **)(*param_1 + 0x30))(param_2,param_3);
    (**(code **)(*param_1 + 0x34))(param_2,param_3);
    (**(code **)(*param_1 + 0x3c))(param_2,param_3);
    (**(code **)(*param_1 + 0x38))(param_2,param_3);
    (**(code **)(*param_1 + 0x40))(param_2,param_3);
  }
  return;
}


