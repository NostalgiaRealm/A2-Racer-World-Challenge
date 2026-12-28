
/* ==== FUN_0043a2f0 @ 0043a2f0 ==== 
 * signature: undefined FUN_0043a2f0(void)
 * body: 0043a2f0-0043a375
 */

void __fastcall FUN_0043a2f0(int param_1)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int local_8 [2];
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x28) + 0x18);
  piVar4 = (int *)(param_1 + 0x28);
  iVar3 = 0;
  do {
    local_8[iVar3] = *piVar4;
    FUN_00432530();
    iVar3 = iVar3 + 1;
    piVar4 = piVar4 + 7;
  } while (iVar3 < 2);
  psVar1 = (short *)(*(int *)(iVar2 + 0xa4) + 0x10);
  *psVar1 = *psVar1 + 1;
  iVar3 = 0;
  do {
    if (*(char *)(*(int *)(local_8[iVar3] + 0x98) + 0x7c) < '\b') {
      FUN_00436b40();
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 2);
  *(int *)(iVar2 + 0x114) = *(int *)(iVar2 + 0x114) + 1;
  FUN_00439dc0(param_1,local_8[0],local_8[1]);
  psVar1 = (short *)(*(int *)(iVar2 + 0xa4) + 0x10);
  *psVar1 = *psVar1 + -1;
  FUN_00423740();
  return;
}


