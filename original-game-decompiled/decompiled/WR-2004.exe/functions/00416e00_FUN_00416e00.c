
/* ==== FUN_00416e00 @ 00416e00 ==== 
 * signature: undefined FUN_00416e00(void)
 * body: 00416e00-00416e7b
 */

undefined4 __fastcall FUN_00416e00(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 unaff_retaddr;
  undefined1 *puVar3;
  undefined *puVar4;
  char *pcVar5;
  undefined1 local_4 [4];
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x24))(local_4);
  pcVar5 = s_Application_0062cfcc;
  puVar3 = &stack0xfffffff4;
  iVar2 = *piVar1 + 6;
  puVar4 = PTR_s_Title_0062aca4;
  thunk_FUN_00480530(iVar2,puVar3,PTR_s_Title_0062aca4,s_Application_0062cfcc);
  FUN_0047ff00();
  FUN_00477bd0(iVar2);
  piVar1 = (int *)FUN_00478850(puVar3,puVar4,pcVar5);
  FUN_00475330(unaff_retaddr,s____s____s__s_0062cfa4,*piVar1 + 6,s_Apr_28_2004_0062cfb4,
               s_10_11_03_0062cfc0);
  FUN_00475e70();
  FUN_00475e70();
  return unaff_retaddr;
}


