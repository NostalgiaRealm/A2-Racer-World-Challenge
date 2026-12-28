
/* ==== FUN_004663bd @ 004663bd ==== 
 * signature: undefined FUN_004663bd(void)
 * body: 004663bd-004663bf
 */

uint __fastcall FUN_004663bd(char *param_1,int param_2,int param_3,undefined4 param_4,char param_5)

{
  ushort *puVar1;
  char in_AL;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  puVar1 = (ushort *)(param_2 + 0x46);
  *puVar1 = *puVar1 + (ushort)(0 < (short)-(*puVar1 & 3)) * -(*puVar1 & 3);
  *param_1 = *param_1 + in_AL;
  *(int *)(param_2 + 0x46) = *(int *)(param_2 + 0x46) - (int)&stack0x00000000;
  param_1[0x53] = param_1[0x53] + (char)param_2;
  FUN_00478090(param_1 + 0x3b0);
  uVar4 = 0;
  if (*(short *)(param_3 + 2) != 0) {
    do {
      iVar2 = FUN_005594b1((int)*(char *)(uVar4 + 6 + param_3));
      iVar3 = FUN_005594b1((int)param_5);
      if (iVar3 == iVar2) {
        FUN_004780a0();
        return uVar4;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(ushort *)(param_3 + 2));
  }
  FUN_004780a0();
  return 0xffffffff;
}


