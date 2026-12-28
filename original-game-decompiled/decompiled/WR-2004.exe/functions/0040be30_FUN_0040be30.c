
/* ==== FUN_0040be30 @ 0040be30 ==== 
 * signature: undefined FUN_0040be30(void)
 * body: 0040be30-0040becb
 */

void __fastcall FUN_0040be30(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    if (*(char *)((int)param_1 + 6) == '\0') {
      *(byte *)(iVar1 + 0x14) = *(byte *)(iVar1 + 0x14) | 1;
    }
    else {
      *(byte *)(iVar1 + 0x14) = *(byte *)(iVar1 + 0x14) & 0xfe;
    }
  }
  iVar1 = param_1[6];
  if (iVar1 != 0) {
    iVar2 = param_1[2];
    iVar3 = param_1[3];
    iVar4 = param_1[4];
    *(int *)(iVar1 + 0x40) = iVar2;
    *(int *)(iVar1 + 0x44) = iVar3;
    *(int *)(iVar1 + 0x48) = iVar4;
    *(int *)(iVar1 + 0x54) = *(int *)(iVar1 + 0x54) + 1;
    iVar1 = param_1[6];
    *(int *)(iVar1 + 0x1c) = iVar2;
    *(int *)(iVar1 + 0x20) = iVar3;
    *(int *)(iVar1 + 0x24) = iVar4;
    *(int *)(iVar1 + 0x54) = *(int *)(iVar1 + 0x54) + 1;
    iVar1 = param_1[6];
    *(int *)(iVar1 + 0x28) = iVar2;
    *(int *)(iVar1 + 0x2c) = iVar3;
    *(int *)(iVar1 + 0x54) = *(int *)(iVar1 + 0x54) + 1;
    *(int *)(iVar1 + 0x30) = iVar4;
    iVar1 = param_1[6];
    *(int *)(iVar1 + 0x50) = param_1[5];
    *(int *)(iVar1 + 0x54) = *(int *)(iVar1 + 0x54) + 1;
  }
  return;
}


