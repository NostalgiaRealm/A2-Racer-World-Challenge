
/* ==== FUN_00549770 @ 00549770 ==== 
 * signature: undefined FUN_00549770(void)
 * body: 00549770-005497f0
 */

void __fastcall FUN_00549770(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined *puVar4;
  undefined1 *puVar5;
  int local_8;
  undefined1 local_4 [4];
  
  FUN_0054e310();
  FUN_004774b0(&local_8,s_Character_d_0064e0fc,param_1[0x26]);
  puVar5 = local_4;
  iVar1 = local_8 + 6;
  puVar4 = &DAT_0063f5c0;
  pcVar3 = s_General_0063a020;
  (**(code **)(*param_1 + 100))(s_General_0063a020,&DAT_0063f5c0,iVar1,puVar5);
  FUN_00479ef0(pcVar3);
  FUN_0047a670(puVar4,iVar1);
  uVar2 = FUN_0047b470(puVar5);
  FUN_004780e0(uVar2);
  FUN_004780a0();
  FUN_00549630();
  FUN_004780a0();
  return;
}


