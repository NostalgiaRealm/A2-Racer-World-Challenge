
/* ==== FUN_00520e07 @ 00520e07 ==== 
 * signature: undefined FUN_00520e07(void)
 * body: 00520e07-00520ff2
 */

void __fastcall FUN_00520e07(int param_1)

{
  int iVar1;
  char cVar2;
  float10 fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  float local_44;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  undefined4 local_2c;
  undefined1 local_28 [36];
  
  FUN_004fbce0(0);
  FUN_0042d8d0();
  uVar6 = 0;
  uVar5 = 0;
  uVar4 = 0;
  thunk_FUN_004825b0(0,0,0);
  uVar4 = FUN_005066f0(uVar4);
  FUN_005386c0(uVar4,uVar5,uVar6);
  cVar2 = FUN_0053d590(0);
  if (cVar2 == '\0') {
    iVar1 = *(int *)(param_1 + 0x28);
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
    if (iVar1 < 5) {
      FUN_004af240();
    }
    else {
      cVar2 = FUN_0053d550(0);
      if (cVar2 != '\0') {
        puVar7 = local_28;
        FUN_0053d5f0(puVar7);
        FUN_0051ffa3(puVar7);
        cVar2 = FUN_0053d550(0);
        if (cVar2 != '\0') {
          FUN_0053d5f0();
          local_2c = FUN_00539630();
          uVar4 = 1;
          FUN_0053d5f0(1);
          FUN_0051fe2b(uVar4);
          CRect::CRect((CRect *)&local_3c,0x3f4ccccd,0x3f4ccccd,0x3f800000,0x3f800000);
          thunk_FUN_004825b0();
          fVar3 = (float10)FUN_005397d0();
          local_44 = (float)(fVar3 - (float10)*(float *)(param_1 + 0x10c));
          if (1.0 < local_44) {
            thunk_FUN_004825b0();
            fVar3 = (float10)FUN_005397d0();
            *(float *)(param_1 + 0x10c) = (float)fVar3;
            local_44 = 0.0;
          }
          if (0.5 <= local_44) {
            local_30 = 1.0 - (local_44 - 0.5) / 0.5;
          }
          else {
            local_30 = local_44 / 0.5;
          }
          if (local_30 < 0.0) {
            local_30 = 0.0;
          }
          if (1.0 < local_30) {
            local_30 = 1.0;
          }
          FUN_00486b70(local_3c,local_38,local_34,local_30);
        }
        FUN_0053dbb0();
      }
      FUN_004af240();
    }
  }
  else {
    FUN_004af240();
  }
  return;
}


