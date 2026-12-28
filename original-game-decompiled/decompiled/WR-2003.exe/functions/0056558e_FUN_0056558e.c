
/* ==== FUN_0056558e @ 0056558e ==== 
 * signature: undefined FUN_0056558e(void)
 * body: 0056558e-0056572d
 */

undefined4 FUN_0056558e(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 local_3c [8];
  undefined1 local_34 [16];
  undefined1 local_24 [8];
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  if (*DAT_0066688c == '\0') {
    iVar3 = FUN_00565d9e();
    if (iVar3 == 0) {
      puVar2 = local_34;
      FUN_00565b2f(0x28);
      uVar5 = FUN_00565f5e(puVar2,param_2);
      FUN_00565b52(uVar5);
      puVar2 = local_24;
      uVar6 = 0x5d;
      puVar4 = local_1c;
      uVar5 = 2;
      FUN_00565f1f(local_c,&DAT_0061e150);
      FUN_00565fc5(puVar4,uVar5);
      uVar5 = FUN_00565ee0(puVar2,uVar6);
      puVar2 = local_3c;
    }
    else {
      puVar2 = local_3c;
      uVar6 = 0x5d;
      puVar4 = local_34;
      uVar5 = 2;
      FUN_00565b2f(0x5b);
      FUN_00565fc5(puVar4,uVar5);
      uVar5 = FUN_00565ee0(puVar2,uVar6);
      puVar2 = local_24;
    }
  }
  else {
    iVar1 = FUN_00562b26();
    iVar3 = iVar1;
    if (iVar1 < 0) {
      iVar3 = 0;
    }
    if (0 < iVar1) {
      FUN_00565b25();
      do {
        uVar5 = FUN_00562a98(local_24);
        puVar2 = local_1c;
        FUN_00565b2f(0x5b);
        uVar5 = FUN_00565f5e(puVar2,uVar5);
        FUN_00565b52(uVar5);
        uVar5 = FUN_00565ee0(local_34,0x5d);
        FUN_005660d5(uVar5);
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      iVar3 = FUN_00565d9e();
      if (iVar3 == 0) {
        puVar2 = local_34;
        FUN_00565b2f(0x28);
        uVar5 = FUN_00565f5e(puVar2,param_2);
        FUN_00565b52(uVar5);
        puVar2 = local_c;
        puVar4 = local_24;
        FUN_00565ee0(local_1c,0x29);
        uVar5 = FUN_00565f5e(puVar4,puVar2);
        FUN_0056622a(uVar5);
      }
      uVar5 = FUN_005641fc(local_34,local_c);
      goto LAB_0056571d;
    }
    puVar2 = local_14;
    uVar6 = 0x5d;
    puVar4 = local_c;
    uVar5 = 2;
    FUN_00565b2f(0x5b);
    FUN_00565fc5(puVar4,uVar5);
    uVar5 = FUN_00565ee0(puVar2,uVar6);
    puVar2 = local_24;
  }
  uVar5 = FUN_005645a7(puVar2,uVar5);
LAB_0056571d:
  FUN_00565b52(uVar5);
  return param_1;
}


