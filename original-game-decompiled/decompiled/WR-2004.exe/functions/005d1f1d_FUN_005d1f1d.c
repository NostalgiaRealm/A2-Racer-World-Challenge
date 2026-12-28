
/* ==== FUN_005d1f1d @ 005d1f1d ==== 
 * signature: undefined FUN_005d1f1d(void)
 * body: 005d1f1d-005d1f1f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005d1f1d(undefined4 param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  int in_EAX;
  char cVar3;
  int unaff_EBX;
  int unaff_ESI;
  undefined4 unaff_retaddr;
  
  pcVar1 = (char *)(unaff_ESI + 0x5d + unaff_EBX);
  cVar3 = (char)((uint)unaff_retaddr >> 8);
  *pcVar1 = *pcVar1 + cVar3;
  *(char *)(unaff_ESI + -0x5affa2e2) = *(char *)(unaff_ESI + -0x5affa2e2) + (char)in_EAX;
  *(char *)(param_2 + -0x50ffa2e2) = *(char *)(param_2 + -0x50ffa2e2) + cVar3;
  *(char *)(in_EAX + -0x6f6f6f70) = *(char *)(in_EAX + -0x6f6f6f70) + (char)param_2;
  for (iVar2 = DAT_006596bc; (iVar2 != 0 && (*(int *)(iVar2 + 0x30) != 0));
      iVar2 = *(int *)(iVar2 + 0x30)) {
    if ((*(byte *)(iVar2 + 0x53) & 1) == 0) {
      FUN_005e58d0(iVar2);
    }
  }
  if ((_DAT_00659718 < 8.988465674311579e+307) && (-_DAT_00659c70 < _DAT_00659738)) {
    _DAT_00659738 = -_DAT_00659c70;
    return;
  }
  return;
}


