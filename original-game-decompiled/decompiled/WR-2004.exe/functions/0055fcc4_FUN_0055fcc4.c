
/* ==== FUN_0055fcc4 @ 0055fcc4 ==== 
 * signature: undefined FUN_0055fcc4(void)
 * body: 0055fcc4-0055fe70
 */

undefined4 FUN_0055fcc4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  char *pcVar5;
  undefined1 local_34 [8];
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  FUN_00560022(param_2);
  iVar1 = FUN_0056025a();
  if ((iVar1 == 0) || (*DAT_0065824c == '\0')) {
    iVar1 = FUN_0056025a();
    if (iVar1 != 0) {
      puVar3 = local_c;
      puVar4 = local_34;
      FUN_005601f8(2);
      uVar2 = FUN_0056042e(puVar4,puVar3);
      FUN_00560022(uVar2);
      FUN_005606fa(local_14);
    }
  }
  else {
    uVar2 = FUN_0055fe71(local_1c);
    FUN_00560022(uVar2);
    puVar3 = local_c;
    puVar4 = local_24;
    FUN_005603b0(local_2c,0x20);
    uVar2 = FUN_0056042e(puVar4,puVar3);
    FUN_005606fa(uVar2);
    iVar1 = FUN_0056025a();
    if (iVar1 != 0) {
      if (*DAT_0065824c != '@') {
        pcVar5 = "{for ";
        do {
          FUN_00560539(pcVar5);
          do {
            iVar1 = FUN_0056025a();
            if (((iVar1 == 0) || (*DAT_0065824c == '\0')) || (*DAT_0065824c == '@')) {
              iVar1 = FUN_0056025a();
              if (iVar1 != 0) {
                if (*DAT_0065824c == '\0') {
                  FUN_00560609(2);
                }
                FUN_005604d4(0x7d);
              }
              goto LAB_0055fe14;
            }
            uVar2 = FUN_0055cc50(local_2c);
            puVar3 = local_24;
            FUN_0055ffff(0x60);
            uVar2 = FUN_0056042e(puVar3,uVar2);
            FUN_00560022(uVar2);
            uVar2 = FUN_005603b0(local_34,0x27);
            FUN_005605a5(uVar2);
            if (*DAT_0065824c == '@') {
              DAT_0065824c = DAT_0065824c + 1;
            }
            iVar1 = FUN_0056025a();
          } while ((iVar1 == 0) || (*DAT_0065824c == '@'));
          pcVar5 = "s ";
        } while( true );
      }
LAB_0055fe14:
      if (*DAT_0065824c == '@') {
        DAT_0065824c = DAT_0065824c + 1;
      }
    }
  }
  FUN_00560022(local_c);
  return param_1;
}


