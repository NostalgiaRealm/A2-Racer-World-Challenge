
/* ==== FUN_00564516 @ 00564516 ==== 
 * signature: undefined FUN_00564516(void)
 * body: 00564516-005645a6
 */

undefined4 FUN_00564516(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined1 local_1c [8];
  undefined1 local_14 [16];
  
  if (*DAT_0066688c == '\0') {
    puVar3 = local_2c;
    uVar4 = 0x29;
    puVar2 = local_24;
    uVar1 = 2;
    FUN_00565bf4(" throw(");
    FUN_00565fc5(puVar2,uVar1);
  }
  else {
    if (*DAT_0066688c == 'Z') {
      DAT_0066688c = DAT_0066688c + 1;
      uVar1 = FUN_00565b25();
      goto LAB_00564599;
    }
    uVar1 = FUN_00564394(local_14);
    puVar3 = local_1c;
    FUN_00565bf4(" throw(");
    uVar1 = FUN_00565f5e(puVar3,uVar1);
    FUN_00565b52(uVar1);
    puVar3 = local_2c;
    uVar4 = 0x29;
  }
  uVar1 = FUN_00565ee0(puVar3,uVar4);
LAB_00564599:
  FUN_00565b52(uVar1);
  return param_1;
}


