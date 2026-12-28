
/* ==== FUN_005b52db @ 005b52db ==== 
 * signature: undefined FUN_005b52db(void)
 * body: 005b52db-005b52df
 */

void __fastcall FUN_005b52db(int param_1,float param_2,undefined4 param_3,undefined8 param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int in_EAX;
  int iVar6;
  int unaff_EBX;
  float10 in_ST0;
  float10 in_ST1;
  float10 in_ST2;
  undefined8 in_stack_00000028;
  
  *(float *)(in_EAX + -0x17) = (float)in_ST0;
  *(int *)(unaff_EBX + 0x418b24ec) = *(int *)(unaff_EBX + 0x418b24ec) + 1;
  iVar6 = CONCAT31((int3)((uint)(param_1 << 9) >> 8),(byte)((uint)param_1 >> 0x18) | (byte)unaff_EBX
                  );
  *(int *)(unaff_EBX + 0x41d90c51) = *(int *)(unaff_EBX + 0x41d90c51) + iVar6;
  fVar1 = *(float *)(iVar6 + 0x10);
  fVar2 = *(float *)(iVar6 + 0x18);
  fVar3 = *(float *)(iVar6 + 0x14);
  fVar4 = *(float *)(iVar6 + 0x20);
  fVar5 = *(float *)(iVar6 + 0x1c);
  *in_stack_00000028._1_4_ = (float)in_ST2;
  in_stack_00000028._1_4_[3] = (float)in_ST1;
  in_stack_00000028._1_4_[6] = param_4._1_4_;
  in_stack_00000028._1_4_[1] = param_2;
  in_stack_00000028._1_4_[4] = fVar1;
  in_stack_00000028._1_4_[7] = fVar3;
  in_stack_00000028._1_4_[2] = fVar2;
  in_stack_00000028._1_4_[5] = fVar5;
  in_stack_00000028._1_4_[8] = fVar4;
  return;
}


