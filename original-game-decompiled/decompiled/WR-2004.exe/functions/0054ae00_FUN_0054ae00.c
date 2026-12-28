
/* ==== FUN_0054ae00 @ 0054ae00 ==== 
 * signature: undefined FUN_0054ae00(void)
 * body: 0054ae00-0054ae83
 */

void __fastcall FUN_0054ae00(int *param_1)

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
    puVar7 = &DAT_006314b4;
    puVar5 = auStack_4;
    (**(code **)(*param_1 + 0x20))(puVar5,puVar6,&DAT_006314b4,puVar8,param_1 + 2);
    FUN_004758b0(puVar5,puVar6);
    piVar3 = (int *)FUN_00475820(puVar7,puVar8);
    puVar1 = *(undefined4 **)param_1[3];
    uVar4 = FUN_00477bd0(*piVar3 + 6);
    (*(code *)*puVar1)(uVar4);
    FUN_00475e70();
    FUN_00475e70();
    FUN_00475e70();
  }
  return;
}


