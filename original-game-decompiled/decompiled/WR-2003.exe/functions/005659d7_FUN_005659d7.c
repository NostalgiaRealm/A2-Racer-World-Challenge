
/* ==== FUN_005659d7 @ 005659d7 ==== 
 * signature: undefined FUN_005659d7(void)
 * body: 005659d7-00565a57
 */

undefined4 FUN_005659d7(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  uVar2 = 0;
  iVar1 = FUN_00565a71(8,0);
  if (iVar1 != 0) {
    uVar2 = FUN_00565b25();
  }
  uVar2 = FUN_0056410a(local_c,uVar2);
  FUN_00565b52(uVar2);
  uVar2 = FUN_005659a1(local_1c);
  FUN_00565b52(uVar2);
  puVar3 = local_24;
  FUN_00565ee0(local_2c,0x20);
  uVar2 = FUN_00565f5e(puVar3,param_2);
  FUN_0056622a(uVar2);
  FUN_00565b52(local_14);
  return param_1;
}


