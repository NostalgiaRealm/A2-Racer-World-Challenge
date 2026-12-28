
/* ==== FUN_0055e9e6 @ 0055e9e6 ==== 
 * signature: undefined FUN_0055e9e6(void)
 * body: 0055e9e6-0055ea76
 */

undefined4 FUN_0055e9e6(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined1 local_1c [8];
  undefined1 local_14 [16];
  
  if (*DAT_0065824c == '\0') {
    puVar3 = local_2c;
    uVar4 = 0x29;
    puVar2 = local_24;
    uVar1 = 2;
    FUN_005600c4(" throw(");
    FUN_00560495(puVar2,uVar1);
  }
  else {
    if (*DAT_0065824c == 'Z') {
      DAT_0065824c = DAT_0065824c + 1;
      uVar1 = FUN_0055fff5();
      goto LAB_0055ea69;
    }
    uVar1 = FUN_0055e864(local_14);
    puVar3 = local_1c;
    FUN_005600c4(" throw(");
    uVar1 = FUN_0056042e(puVar3,uVar1);
    FUN_00560022(uVar1);
    puVar3 = local_2c;
    uVar4 = 0x29;
  }
  uVar1 = FUN_005603b0(puVar3,uVar4);
LAB_0055ea69:
  FUN_00560022(uVar1);
  return param_1;
}


