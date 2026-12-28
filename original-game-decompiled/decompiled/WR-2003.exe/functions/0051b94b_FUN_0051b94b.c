
/* ==== FUN_0051b94b @ 0051b94b ==== 
 * signature: undefined FUN_0051b94b(void)
 * body: 0051b94b-0051ba1f
 */

undefined4 * __fastcall FUN_0051b94b(undefined4 *param_1)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  FUN_0046d3c0();
  FUN_0053d5d0();
  FUN_0053d5d0();
  *param_1 = &PTR_FUN_0061b588;
  FUN_00477f50(s_MenuBack_0064b57c);
  puVar3 = local_8;
  uVar2 = 3000;
  puVar1 = local_c;
  FUN_004825b0(puVar1,3000,puVar3);
  FUN_005382f0();
  uVar2 = FUN_004997f0(puVar1,uVar2,puVar3);
  FUN_004c3da0(uVar2);
  FUN_0041bad0();
  FUN_004780a0();
  FUN_00477f50(s_MenuStart_0064b588);
  puVar3 = local_10;
  uVar2 = 0xbbc;
  puVar1 = local_14;
  FUN_004825b0(puVar1,0xbbc,puVar3);
  FUN_005382f0();
  uVar2 = FUN_004997f0(puVar1,uVar2,puVar3);
  FUN_004c3da0(uVar2);
  FUN_0041bad0();
  FUN_004780a0();
  return param_1;
}


