
/* ==== FUN_00544090 @ 00544090 ==== 
 * signature: undefined FUN_00544090(void)
 * body: 00544090-00544110
 */

void __fastcall FUN_00544090(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined *puVar4;
  undefined1 *puVar5;
  int iStack_8;
  undefined1 auStack_4 [4];
  
  FUN_00548b30();
  FUN_00475330(&iStack_8,s_Character_d_0063fb18,param_1[0x26]);
  puVar5 = auStack_4;
  iVar1 = iStack_8 + 6;
  puVar4 = &DAT_00631330;
  pcVar3 = s_General_0062bfa8;
  (**(code **)(*param_1 + 100))(s_General_0062bfa8,&DAT_00631330,iVar1,puVar5);
  FUN_00477bd0(pcVar3);
  FUN_00478330(puVar4,iVar1);
  uVar2 = FUN_00479110(puVar5);
  FUN_00475eb0(uVar2);
  FUN_00475e70();
  FUN_00543f50();
  FUN_00475e70();
  return;
}


