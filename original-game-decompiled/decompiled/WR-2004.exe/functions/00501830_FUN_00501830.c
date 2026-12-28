
/* ==== FUN_00501830 @ 00501830 ==== 
 * signature: undefined FUN_00501830(void)
 * body: 00501830-005019d3
 */

void __thiscall FUN_00501830(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  undefined *puVar4;
  int local_18;
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  FUN_00475cf0();
  switch(*(undefined4 *)(param_1 + 0x10)) {
  case 0:
  case 2:
    puVar3 = local_10;
    puVar4 = &DAT_0063ae5c;
    FUN_00475c40(local_c,s_host0____0063ae4c,param_2,puVar3,&DAT_0063ae5c);
    uVar1 = FUN_004758b0(puVar3,puVar4);
    FUN_00475eb0(uVar1);
    FUN_00475e70();
    FUN_00475e70();
    FUN_004f8970(1);
    FUN_004f7ef0(s_file__0062d31c,local_18 + 6);
    FUN_004f7d70(s_file__0062d31c,s_host0____0063ae4c);
    FUN_00475e70();
    return;
  case 1:
    puVar3 = local_8;
    puVar4 = &DAT_0063ae5c;
    FUN_00475c40(local_4,s_cdrom0___0063ae40,param_2,puVar3,&DAT_0063ae5c);
    uVar1 = FUN_004758b0(puVar3,puVar4);
    FUN_00475eb0(uVar1);
    FUN_00475e70();
    FUN_00475e70();
    FUN_004f8970(0);
    FUN_004f8980(1);
    FUN_004f7ef0(s_file__0062d31c,local_18 + 6);
    FUN_004f7d70(s_file__0062d31c,s_cdrom0___0063ae40);
    break;
  case 3:
    puVar2 = &param_2;
    puVar4 = &DAT_0063ae5c;
    FUN_00475c40(local_14,&DAT_0063ae58,param_2,puVar2,&DAT_0063ae5c);
    uVar1 = FUN_004758b0(puVar2,puVar4);
    FUN_00475eb0(uVar1);
    FUN_00475e70();
    FUN_00475e70();
    FUN_004f7d70(s_file__0062d31c,&DAT_0063ae58);
    FUN_004f7ef0(s_file__0062d31c,local_18 + 6);
    FUN_004f8970(1);
    FUN_00475e70();
    return;
  }
  FUN_00475e70();
  return;
}


