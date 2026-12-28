
/* ==== FUN_004609d0 @ 004609d0 ==== 
 * signature: undefined FUN_004609d0(void)
 * body: 004609d0-00460a4c
 */

undefined4 __fastcall FUN_004609d0(int *param_1)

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
  uStack_20 = 0x4609e4;
  uStack_20 = (**(code **)(*param_1 + 0x4c))();
  puVar4 = &DAT_0063e1e8;
  puVar3 = &stack0xffffffec;
  uVar2 = 0;
  puVar1 = auStack_10;
  (**(code **)(*param_1 + 0x4c))(puVar1,0,puVar3,&DAT_0063e1e8,&uStack_18);
  FUN_00477a70(puVar1,uVar2);
  FUN_004779e0(puVar3,puVar4);
  FUN_004780a0();
  FUN_004780a0();
  FUN_004780a0();
  FUN_00478090(&uStack_20);
  FUN_004780a0();
  return uStack_c;
}


