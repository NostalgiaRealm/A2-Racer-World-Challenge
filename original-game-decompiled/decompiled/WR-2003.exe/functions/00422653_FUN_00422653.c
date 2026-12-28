
/* ==== FUN_00422653 @ 00422653 ==== 
 * signature: undefined FUN_00422653(void)
 * body: 00422653-0042265f
 */

void FUN_00422653(void)

{
  char *pcVar1;
  char extraout_CL;
  int unaff_EBX;
  float10 fVar2;
  float10 fVar3;
  float10 extraout_ST0;
  int in_stack_00000024;
  int in_stack_00000028;
  undefined8 in_stack_00000030;
  
  pcVar1 = (char *)func_0x0042436c();
  *pcVar1 = *pcVar1 + (char)pcVar1;
  *(char *)(unaff_EBX + 0x4c25ec6) = *(char *)(unaff_EBX + 0x4c25ec6) + extraout_CL;
  *(char *)(unaff_EBX + -0x26fbdbbc) = *(char *)(unaff_EBX + -0x26fbdbbc) + extraout_CL;
  fVar2 = (float10)*(float *)(in_stack_00000028 + 4) - (float10)*(float *)(in_stack_00000024 + 0x50)
  ;
  fVar3 = (float10)*(float *)(in_stack_00000028 + 8) - (float10)*(float *)(in_stack_00000024 + 0x54)
  ;
  *in_stack_00000030._3_4_ =
       (float)((float10)*(float *)(in_stack_00000024 + 0x1c) * extraout_ST0 +
              (float10)*(float *)(in_stack_00000024 + 0x2c) * fVar2 +
              (float10)*(float *)(in_stack_00000024 + 0x3c) * fVar3);
  in_stack_00000030._3_4_[1] =
       (float)((float10)*(float *)(in_stack_00000024 + 0x20) * extraout_ST0 +
              (float10)*(float *)(in_stack_00000024 + 0x30) * fVar2 +
              (float10)*(float *)(in_stack_00000024 + 0x40) * fVar3);
  in_stack_00000030._3_4_[2] =
       (float)((float10)*(float *)(in_stack_00000024 + 0x24) * extraout_ST0 +
              (float10)*(float *)(in_stack_00000024 + 0x34) * fVar2 +
              (float10)*(float *)(in_stack_00000024 + 0x44) * fVar3);
  return;
}


