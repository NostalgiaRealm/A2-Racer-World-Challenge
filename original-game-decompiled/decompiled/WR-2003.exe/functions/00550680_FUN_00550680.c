
/* ==== FUN_00550680 @ 00550680 ==== 
 * signature: undefined FUN_00550680(void)
 * body: 00550680-00550703
 */

void __fastcall FUN_00550680(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined *puVar7;
  undefined1 *puVar8;
  undefined1 auStack_c [4];
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  (**(code **)(*param_1 + 8))();
  iVar2 = (**(code **)(*param_1 + 4))();
  param_1[3] = iVar2;
  if (iVar2 != 0) {
    puVar8 = auStack_c;
    puVar6 = auStack_8;
    puVar7 = &DAT_0063f750;
    puVar5 = auStack_4;
    (**(code **)(*param_1 + 0x20))(puVar5,puVar6,&DAT_0063f750,puVar8,param_1 + 2);
    FUN_00477a70(puVar5,puVar6);
    piVar3 = (int *)FUN_004779e0(puVar7,puVar8);
    puVar1 = *(undefined4 **)param_1[3];
    uVar4 = FUN_00479ef0(*piVar3 + 6);
    (*(code *)*puVar1)(uVar4);
    FUN_004780a0();
    FUN_004780a0();
    FUN_004780a0();
  }
  return;
}


