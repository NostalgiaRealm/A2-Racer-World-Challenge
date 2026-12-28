
/* ==== FUN_0051b38c @ 0051b38c ==== 
 * signature: undefined FUN_0051b38c(void)
 * body: 0051b38c-0051b42a
 */

void __thiscall FUN_0051b38c(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  CRect local_2c [40];
  
  uVar12 = 0;
  uVar1 = FUN_00538080(0,0x3f800000,0x3f800000,0);
  uVar2 = FUN_00534880(0,0);
  uVar11 = 0;
  puVar3 = (undefined4 *)CRect::CRect(local_2c,0x3f800000,0x3f800000,0x3f800000,0x3f800000);
  uVar7 = *puVar3;
  uVar8 = puVar3[1];
  uVar9 = puVar3[2];
  uVar10 = puVar3[3];
  uVar6 = 0x3ff020c5;
  uVar5 = 2;
  uVar4 = FUN_00534880(0,0);
  FUN_004837f0(param_1 + 0x14,param_2,uVar4,uVar5,uVar6,uVar7,uVar8,uVar9,uVar10,uVar11,uVar2,uVar1,
               uVar12);
  *(undefined1 *)(param_1 + 0x10) = 1;
  return;
}


