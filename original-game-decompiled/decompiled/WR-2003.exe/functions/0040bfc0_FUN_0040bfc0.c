
/* ==== FUN_0040bfc0 @ 0040bfc0 ==== 
 * signature: undefined FUN_0040bfc0(void)
 * body: 0040bfc0-0040c05d
 */

void __fastcall FUN_0040bfc0(int *param_1)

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
      *(ushort *)(iVar1 + 0x14) = *(ushort *)(iVar1 + 0x14) & 0xfffe;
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


