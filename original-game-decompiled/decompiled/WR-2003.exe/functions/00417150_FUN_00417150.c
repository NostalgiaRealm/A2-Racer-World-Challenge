
/* ==== FUN_00417150 @ 00417150 ==== 
 * signature: undefined FUN_00417150(void)
 * body: 00417150-004171cb
 */

undefined4 __fastcall FUN_00417150(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 unaff_retaddr;
  undefined1 *puVar3;
  undefined *puVar4;
  char *pcVar5;
  undefined1 local_4 [4];
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x24))(local_4);
  pcVar5 = s_Application_0063b0a0;
  puVar3 = &stack0xfffffff4;
  iVar2 = *piVar1 + 6;
  puVar4 = PTR_s_Title_00638ca4;
  thunk_FUN_004825b0(iVar2,puVar3,PTR_s_Title_00638ca4,s_Application_0063b0a0);
  FUN_00481f60();
  FUN_00479ef0(iVar2);
  piVar1 = (int *)FUN_0047abb0(puVar3,puVar4,pcVar5);
  FUN_004774b0(unaff_retaddr,s____s____s__s_0063b078,*piVar1 + 6,s_May_27_2003_0063b088,
               s_15_16_22_0063b094);
  FUN_004780a0();
  FUN_004780a0();
  return unaff_retaddr;
}


