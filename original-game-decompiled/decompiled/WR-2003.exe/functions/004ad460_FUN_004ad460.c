
/* ==== FUN_004ad460 @ 004ad460 ==== 
 * signature: undefined FUN_004ad460(void)
 * body: 004ad460-004ad564
 */

undefined4 __thiscall FUN_004ad460(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined *puVar4;
  undefined1 *puVar5;
  undefined1 local_10 [4];
  undefined1 local_c [4];
  int local_8;
  undefined1 local_4 [4];
  
  FUN_00477f20();
  FUN_00477f50(s_Vehicle_00639d4c);
  puVar5 = local_c;
  puVar3 = local_4;
  puVar4 = &DAT_00665648;
  FUN_004825b0(puVar3,&DAT_00665648,puVar5);
  FUN_00482570(puVar3,puVar4,puVar5);
  FUN_004780a0();
  if (DAT_006645ec == 0) {
    iVar1 = FUN_00423d90(0x20);
    if (iVar1 == 0) {
      DAT_006645ec = 0;
    }
    else {
      DAT_006645ec = FUN_004784c0();
    }
  }
  FUN_00478970(local_4);
  FUN_00479ef0(*(int *)(param_1 + 0x10c) + 6);
  FUN_004774b0(&local_8,s_upgrade_d_00643910,param_3);
  FUN_0047a670(local_8 + 6,&DAT_006633a4);
  uVar2 = FUN_0047b470(&param_3);
  FUN_004780e0(uVar2);
  FUN_004780a0();
  FUN_00478090(local_10);
  FUN_004780a0();
  FUN_004780a0();
  FUN_004780a0();
  return param_2;
}


