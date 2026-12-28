
/* ==== FUN_005657f4 @ 005657f4 ==== 
 * signature: undefined FUN_005657f4(void)
 * body: 005657f4-005659a0
 */

undefined4 FUN_005657f4(undefined4 param_1,undefined4 param_2)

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
  
  FUN_00565b52(param_2);
  iVar1 = FUN_00565d8a();
  if ((iVar1 == 0) || (*DAT_0066688c == '\0')) {
    iVar1 = FUN_00565d8a();
    if (iVar1 != 0) {
      puVar3 = local_c;
      puVar4 = local_34;
      FUN_00565d28(2);
      uVar2 = FUN_00565f5e(puVar4,puVar3);
      FUN_00565b52(uVar2);
      FUN_0056622a(local_14);
    }
  }
  else {
    uVar2 = FUN_005659a1(local_1c);
    FUN_00565b52(uVar2);
    puVar3 = local_c;
    puVar4 = local_24;
    FUN_00565ee0(local_2c,0x20);
    uVar2 = FUN_00565f5e(puVar4,puVar3);
    FUN_0056622a(uVar2);
    iVar1 = FUN_00565d8a();
    if (iVar1 != 0) {
      if (*DAT_0066688c != '@') {
        pcVar5 = "{for ";
        do {
          FUN_00566069(pcVar5);
          do {
            iVar1 = FUN_00565d8a();
            if (((iVar1 == 0) || (*DAT_0066688c == '\0')) || (*DAT_0066688c == '@')) {
              iVar1 = FUN_00565d8a();
              if (iVar1 != 0) {
                if (*DAT_0066688c == '\0') {
                  FUN_00566139(2);
                }
                FUN_00566004(0x7d);
              }
              goto LAB_00565944;
            }
            uVar2 = FUN_00562780(local_2c);
            puVar3 = local_24;
            FUN_00565b2f(0x60);
            uVar2 = FUN_00565f5e(puVar3,uVar2);
            FUN_00565b52(uVar2);
            uVar2 = FUN_00565ee0(local_34,0x27);
            FUN_005660d5(uVar2);
            if (*DAT_0066688c == '@') {
              DAT_0066688c = DAT_0066688c + 1;
            }
            iVar1 = FUN_00565d8a();
          } while ((iVar1 == 0) || (*DAT_0066688c == '@'));
          pcVar5 = "s ";
        } while( true );
      }
LAB_00565944:
      if (*DAT_0066688c == '@') {
        DAT_0066688c = DAT_0066688c + 1;
      }
    }
  }
  FUN_00565b52(local_c);
  return param_1;
}


