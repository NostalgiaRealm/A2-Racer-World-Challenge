
/* ==== FUN_004aadb0 @ 004aadb0 ==== 
 * signature: undefined FUN_004aadb0(void)
 * body: 004aadb0-004aaeb4
 */

undefined4 __thiscall FUN_004aadb0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined *puVar4;
  undefined1 *puVar5;
  undefined1 local_10 [4];
  undefined1 local_c [4];
  int local_8;
  undefined1 local_4 [4];
  
  FUN_00475cf0();
  FUN_00475d20(s_Vehicle_0062bce0);
  puVar5 = local_c;
  puVar3 = local_4;
  puVar4 = &DAT_00657100;
  FUN_00480530(puVar3,&DAT_00657100,puVar5);
  FUN_004804f0(puVar3,puVar4,puVar5);
  FUN_00475e70();
  if (DAT_006560b8 == 0) {
    iVar1 = thunk_FUN_00479a60(0x20);
    if (iVar1 == 0) {
      DAT_006560b8 = 0;
    }
    else {
      DAT_006560b8 = FUN_00476280();
    }
  }
  FUN_004766f0(local_4);
  FUN_00477bd0(*(int *)(param_1 + 0x10c) + 6);
  FUN_00475330(&local_8,s_upgrade_d_006355c0,param_3);
  FUN_00478330(local_8 + 6,&DAT_00654ebc);
  uVar2 = FUN_00479110(&param_3);
  FUN_00475eb0(uVar2);
  FUN_00475e70();
  FUN_00475e60(local_10);
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475e70();
  return param_2;
}


