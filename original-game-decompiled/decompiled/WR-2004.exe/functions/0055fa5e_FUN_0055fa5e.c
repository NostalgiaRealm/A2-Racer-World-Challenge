
/* ==== FUN_0055fa5e @ 0055fa5e ==== 
 * signature: undefined FUN_0055fa5e(void)
 * body: 0055fa5e-0055fbfd
 */

undefined4 FUN_0055fa5e(undefined4 param_1,undefined4 param_2)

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
  
  if (*DAT_0065824c == '\0') {
    iVar3 = FUN_0056026e();
    if (iVar3 == 0) {
      puVar2 = local_34;
      FUN_0055ffff(0x28);
      uVar5 = FUN_0056042e(puVar2,param_2);
      FUN_00560022(uVar5);
      puVar2 = local_24;
      uVar6 = 0x5d;
      puVar4 = local_1c;
      uVar5 = 2;
      FUN_005603ef(local_c,&DAT_00612230);
      FUN_00560495(puVar4,uVar5);
      uVar5 = FUN_005603b0(puVar2,uVar6);
      puVar2 = local_3c;
    }
    else {
      puVar2 = local_3c;
      uVar6 = 0x5d;
      puVar4 = local_34;
      uVar5 = 2;
      FUN_0055ffff(0x5b);
      FUN_00560495(puVar4,uVar5);
      uVar5 = FUN_005603b0(puVar2,uVar6);
      puVar2 = local_24;
    }
  }
  else {
    iVar1 = FUN_0055cff6();
    iVar3 = iVar1;
    if (iVar1 < 0) {
      iVar3 = 0;
    }
    if (0 < iVar1) {
      FUN_0055fff5();
      do {
        uVar5 = FUN_0055cf68(local_24);
        puVar2 = local_1c;
        FUN_0055ffff(0x5b);
        uVar5 = FUN_0056042e(puVar2,uVar5);
        FUN_00560022(uVar5);
        uVar5 = FUN_005603b0(local_34,0x5d);
        FUN_005605a5(uVar5);
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      iVar3 = FUN_0056026e();
      if (iVar3 == 0) {
        puVar2 = local_34;
        FUN_0055ffff(0x28);
        uVar5 = FUN_0056042e(puVar2,param_2);
        FUN_00560022(uVar5);
        puVar2 = local_c;
        puVar4 = local_24;
        FUN_005603b0(local_1c,0x29);
        uVar5 = FUN_0056042e(puVar4,puVar2);
        FUN_005606fa(uVar5);
      }
      uVar5 = FUN_0055e6cc(local_34,local_c);
      goto LAB_0055fbed;
    }
    puVar2 = local_14;
    uVar6 = 0x5d;
    puVar4 = local_c;
    uVar5 = 2;
    FUN_0055ffff(0x5b);
    FUN_00560495(puVar4,uVar5);
    uVar5 = FUN_005603b0(puVar2,uVar6);
    puVar2 = local_24;
  }
  uVar5 = FUN_0055ea77(puVar2,uVar5);
LAB_0055fbed:
  FUN_00560022(uVar5);
  return param_1;
}


