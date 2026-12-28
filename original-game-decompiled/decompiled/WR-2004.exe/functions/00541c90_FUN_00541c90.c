
/* ==== FUN_00541c90 @ 00541c90 ==== 
 * signature: undefined FUN_00541c90(void)
 * body: 00541c90-00541d89
 */

void __thiscall FUN_00541c90(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float10 fVar5;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar1 = param_2;
  local_4 = 0x3f800000;
  local_8 = 0x3f800000;
  uVar3 = FUN_004d39e0(param_2);
  fVar5 = (float10)0.0;
  if (*(char *)(param_1 + 0x26) != '\0') {
    fVar5 = (float10)FUN_0053f9e0(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0xc) + 0xa0) + 8),
                                  *(undefined4 *)
                                   (*(int *)(*(int *)(**(int **)(*(int *)(iVar1 + 0xc) + 0x80) + 8)
                                            + 0xa0) + 8),&local_4,&local_8,&param_2,0);
  }
  uVar4 = 0x250;
  if (*(char *)(param_1 + 0x25) != '\0') {
    uVar4 = 0x251;
  }
  param_2 = CONCAT31(param_2._1_3_,1);
  if (fVar5 <= (float10)0.0) {
    param_2 = (uint)param_2._1_3_ << 8;
  }
  FUN_004c1f80(iVar1,uVar3,uVar4,param_2,local_4,local_8,0x461c4000,1);
  cVar2 = FUN_00548dd0(iVar1);
  if (cVar2 != '\0') {
    FUN_004d1ad0(0);
    FUN_004d1af0(0);
  }
  return;
}


