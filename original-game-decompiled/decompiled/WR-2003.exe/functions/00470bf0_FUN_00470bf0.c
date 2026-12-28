
/* ==== FUN_00470bf0 @ 00470bf0 ==== 
 * signature: undefined FUN_00470bf0(void)
 * body: 00470bf0-00470ca3
 */

undefined1 __thiscall FUN_00470bf0(int param_1,undefined4 param_2)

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
  FUN_0048b9d0(local_8,param_2);
  FUN_0048bb40(&param_2,uVar1);
  iVar3 = FUN_0047bb40(0x20);
  if (iVar3 == 0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)FUN_00478c00(local_8,&param_2);
  }
  FUN_004780a0();
  FUN_004780a0();
  puVar7 = local_4;
  puVar6 = &DAT_0063f8bc;
  puVar5 = &DAT_0063ab3c;
  FUN_00479ef0(s_General_0063a020);
  FUN_0047a670(puVar5,puVar6);
  FUN_0047b470(puVar7);
  if (puVar4 != (undefined4 *)0x0) {
    (**(code **)*puVar4)(1);
  }
  uVar2 = FUN_00478230(*(int *)(param_1 + 0x34) + 8);
  FUN_004780a0();
  return uVar2;
}


