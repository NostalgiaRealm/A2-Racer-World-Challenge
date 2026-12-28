
/* ==== FUN_00530977 @ 00530977 ==== 
 * signature: undefined FUN_00530977(void)
 * body: 00530977-00530aca
 */

void __fastcall FUN_00530977(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  float10 fVar6;
  undefined4 uVar7;
  CRect local_14 [16];
  
  FUN_00517b02();
  iVar3 = FUN_00536a40();
  if (iVar3 == 0) {
    thunk_FUN_00480530();
    fVar6 = (float10)FUN_00534a20();
    cVar1 = FUN_00415790((float)fVar6);
    if (cVar1 == '\0') {
      FUN_00534ae0(2);
      *(undefined1 *)(param_1 + 0x94) = 0;
      uVar7 = *(undefined4 *)(param_1 + 0x9c);
      puVar4 = (undefined4 *)CRect::CRect(local_14,0,0,0,0);
      FUN_00536e20(1,*puVar4,puVar4[1],puVar4[2],puVar4[3],uVar7);
    }
  }
  else if (iVar3 == 1) {
    cVar1 = FUN_005381e0();
    if (cVar1 == '\0') {
      FUN_005195f1();
    }
    else {
      piVar5 = (int *)FUN_00538910();
      cVar1 = (**(code **)(*piVar5 + 0x2c))();
      if (cVar1 == '\0') {
        FUN_00538d20(0);
        FUN_005195f1();
      }
    }
  }
  else if (iVar3 == 2) {
    cVar1 = FUN_00536e00();
    if (cVar1 == '\0') {
      *(undefined1 *)(param_1 + 0x94) = 0;
      FUN_005195f1();
    }
    else {
      uVar2 = FUN_00536e00();
      *(undefined1 *)(param_1 + 0x94) = uVar2;
    }
  }
  return;
}


