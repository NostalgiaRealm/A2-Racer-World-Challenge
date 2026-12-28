
/* ==== FUN_0057f4ed @ 0057f4ed ==== 
 * signature: undefined FUN_0057f4ed(void)
 * body: 0057f4ed-0057f4ef
 */

void __fastcall FUN_0057f4ed(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int unaff_EBP;
  int unaff_ESI;
  int *unaff_retaddr;
  
  (&stack0xf4a30053)[unaff_ESI * 8] = (&stack0xf4a30053)[unaff_ESI * 8] + (char)param_2;
  *(char *)(unaff_EBP + 0x560057f4) = *(char *)(unaff_EBP + 0x560057f4) + (char)((uint)param_2 >> 8)
  ;
  if (unaff_retaddr != (int *)0x0) {
    iVar2 = thunk_FUN_00479a60();
    *param_3 = iVar2;
    *(int *)(iVar2 + 4) = unaff_retaddr[1];
    iVar2 = *unaff_retaddr;
    puVar1 = (undefined4 *)*param_3;
    while (iVar2 != 0) {
      puVar3 = (undefined4 *)thunk_FUN_00479a60();
      *puVar1 = puVar3;
      unaff_retaddr = (int *)*unaff_retaddr;
      puVar3[1] = unaff_retaddr[1];
      puVar1 = puVar3;
      iVar2 = *unaff_retaddr;
    }
    *puVar1 = 0;
  }
  return;
}


