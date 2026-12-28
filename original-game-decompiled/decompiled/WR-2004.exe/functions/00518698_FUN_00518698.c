
/* ==== FUN_00518698 @ 00518698 ==== 
 * signature: undefined FUN_00518698(void)
 * body: 00518698-00518914
 */

void __thiscall FUN_00518698(int *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  undefined1 local_c [7];
  undefined1 local_5;
  
  cVar1 = FUN_005387c0();
  if (cVar1 != '\0') {
    FUN_00475d20(PTR_DAT_0063c828);
    puVar6 = local_14;
    puVar4 = local_c;
    thunk_FUN_00480530(puVar4,param_2,puVar6);
    FUN_004804f0(puVar4,param_2,puVar6);
    FUN_00475e70();
    FUN_00475cf0();
    local_5 = FUN_00486070(local_c,local_10,0);
    (**(code **)(*param_1 + 0x2c))(param_1 + 0xb);
    uVar5 = 0;
    uVar2 = FUN_00404680(0);
    FUN_0051841b(uVar2,uVar5);
    FUN_00538220();
    FUN_00472a20();
    (**(code **)(*param_1 + 0x28))();
    iVar3 = thunk_FUN_00479a60(0x18);
    if (iVar3 == 0) {
      local_58 = 0;
    }
    else {
      local_58 = FUN_0046ad10(param_1,FUN_005182f2,0);
    }
    FUN_00538220(local_58);
    FUN_00533d60(local_58);
    iVar3 = thunk_FUN_00479a60(0x18);
    if (iVar3 == 0) {
      local_5c = 0;
    }
    else {
      local_5c = FUN_0046ad10(param_1,FUN_00518355,0);
    }
    FUN_00538220(local_5c);
    FUN_00533ce0(local_5c);
    iVar3 = thunk_FUN_00479a60(0x18);
    if (iVar3 == 0) {
      local_60 = 0;
    }
    else {
      local_60 = FUN_0046ad10(param_1,FUN_005183b8,0);
    }
    FUN_00538220(local_60);
    FUN_00533da0(local_60);
    iVar3 = thunk_FUN_00479a60(0x18);
    if (iVar3 == 0) {
      local_64 = 0;
    }
    else {
      local_64 = FUN_0046ad10(param_1,FUN_005183e3,0);
    }
    FUN_00538220(local_64);
    FUN_00533d20(local_64);
    iVar3 = thunk_FUN_00479a60(0x18);
    if (iVar3 == 0) {
      local_68 = 0;
    }
    else {
      local_68 = FUN_0046ad10(param_1,FUN_00539c50,0);
    }
    FUN_00538220(local_68);
    FUN_00533de0(local_68);
    FUN_00475e70();
    FUN_00475e70();
  }
  return;
}


