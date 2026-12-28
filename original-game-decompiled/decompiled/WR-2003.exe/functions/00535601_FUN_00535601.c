
/* ==== FUN_00535601 @ 00535601 ==== 
 * signature: undefined FUN_00535601(void)
 * body: 00535601-00535754
 */

void __fastcall FUN_00535601(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  float10 fVar6;
  undefined4 uVar7;
  CRect local_14 [16];
  
  FUN_0051c795();
  iVar3 = FUN_00538ee0();
  if (iVar3 == 0) {
    thunk_FUN_004825b0();
    fVar6 = (float10)FUN_005397d0();
    cVar1 = FUN_00415ac0((float)fVar6);
    if (cVar1 == '\0') {
      FUN_00539890(2);
      *(undefined1 *)(param_1 + 0x94) = 0;
      uVar7 = *(undefined4 *)(param_1 + 0x9c);
      puVar4 = (undefined4 *)CRect::CRect(local_14,0,0,0,0);
      FUN_0053c030(1,*puVar4,puVar4[1],puVar4[2],puVar4[3],uVar7);
    }
  }
  else if (iVar3 == 1) {
    cVar1 = FUN_0053d3d0();
    if (cVar1 == '\0') {
      FUN_0051e284();
    }
    else {
      piVar5 = (int *)FUN_0053d5f0();
      cVar1 = (**(code **)(*piVar5 + 0x2c))();
      if (cVar1 == '\0') {
        FUN_0053ddc0(0);
        FUN_0051e284();
      }
    }
  }
  else if (iVar3 == 2) {
    cVar1 = FUN_0053c010();
    if (cVar1 == '\0') {
      *(undefined1 *)(param_1 + 0x94) = 0;
      FUN_0051e284();
    }
    else {
      uVar2 = FUN_0053c010();
      *(undefined1 *)(param_1 + 0x94) = uVar2;
    }
  }
  return;
}


