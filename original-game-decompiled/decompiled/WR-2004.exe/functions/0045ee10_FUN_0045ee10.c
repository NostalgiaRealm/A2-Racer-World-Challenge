
/* ==== FUN_0045ee10 @ 0045ee10 ==== 
 * signature: undefined FUN_0045ee10(void)
 * body: 0045ee10-0045ee8c
 */

undefined4 __fastcall FUN_0045ee10(int *param_1)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined *puVar4;
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  undefined4 uStack_18;
  undefined1 auStack_10 [4];
  undefined4 uStack_c;
  undefined1 local_4 [4];
  
  uStack_18 = 1;
  puStack_1c = local_4;
  uStack_20 = 0x45ee24;
  uStack_20 = (**(code **)(*param_1 + 0x4c))();
  puVar4 = &DAT_0062fff8;
  puVar3 = &stack0xffffffec;
  uVar2 = 0;
  puVar1 = auStack_10;
  (**(code **)(*param_1 + 0x4c))(puVar1,0,puVar3,&DAT_0062fff8,&uStack_18);
  FUN_004758b0(puVar1,uVar2);
  FUN_00475820(puVar3,puVar4);
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475e60(&uStack_20);
  FUN_00475e70();
  return uStack_c;
}


