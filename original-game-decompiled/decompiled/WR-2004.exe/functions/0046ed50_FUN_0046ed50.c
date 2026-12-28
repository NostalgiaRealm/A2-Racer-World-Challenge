
/* ==== FUN_0046ed50 @ 0046ed50 ==== 
 * signature: undefined FUN_0046ed50(void)
 * body: 0046ed50-0046ee03
 */

undefined1 __thiscall FUN_0046ed50(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  uVar1 = param_2;
  FUN_00489760(local_8,param_2);
  FUN_004898b0(&param_2,uVar1);
  iVar3 = FUN_004799e0(0x20);
  if (iVar3 == 0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)FUN_00476930(local_8,&param_2);
  }
  FUN_00475e70();
  FUN_00475e70();
  puVar7 = local_4;
  puVar6 = &DAT_00631614;
  puVar5 = &DAT_0062ca8c;
  FUN_00477bd0(s_General_0062bfa8);
  FUN_00478330(puVar5,puVar6);
  FUN_00479110(puVar7);
  if (puVar4 != (undefined4 *)0x0) {
    (**(code **)*puVar4)(1);
  }
  uVar2 = FUN_00476000(*(int *)(param_1 + 0x34) + 8);
  FUN_00475e70();
  return uVar2;
}


