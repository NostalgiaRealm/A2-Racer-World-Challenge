
/* ==== FUN_0051c182 @ 0051c182 ==== 
 * signature: undefined FUN_0051c182(void)
 * body: 0051c182-0051c371
 */

void __fastcall FUN_0051c182(int param_1)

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
  
  FUN_004bf0d0(0);
  FUN_005af350();
  uVar6 = 0;
  uVar5 = 0;
  uVar4 = 0;
  thunk_FUN_00480530(0,0,0);
  uVar4 = FUN_00501b80(uVar4);
  FUN_00533a60(uVar4,uVar5,uVar6);
  cVar2 = FUN_005382c0(0);
  if (cVar2 == '\0') {
    iVar1 = *(int *)(param_1 + 0x28);
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
    if (iVar1 < 5) {
      FUN_0049a1e0();
    }
    else {
      cVar2 = FUN_00538280(0);
      if (cVar2 != '\0') {
        puVar7 = local_28;
        FUN_00538910(puVar7);
        FUN_0051b31e(puVar7);
        cVar2 = FUN_00538280(0);
        if (cVar2 != '\0') {
          FUN_00538910();
          local_2c = FUN_00534860();
          uVar4 = 1;
          FUN_00538910(1);
          FUN_0051b1a6(uVar4);
          CRect::CRect((CRect *)&local_3c,0x3f4ccccd,0x3f4ccccd,0x3f800000,0x3f800000);
          thunk_FUN_00480530();
          fVar3 = (float10)FUN_00534a20();
          local_44 = (float)(fVar3 - (float10)*(float *)(param_1 + 0x10c));
          if (1.0 < local_44) {
            thunk_FUN_00480530();
            fVar3 = (float10)FUN_00534a20();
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
          FUN_004849d0(local_3c,local_38,local_34,local_30);
        }
        FUN_00538d00();
      }
      FUN_0049a1e0();
    }
  }
  else {
    FUN_0049a1e0();
  }
  return;
}


