
/* ==== FUN_0046de10 @ 0046de10 ==== 
 * signature: undefined FUN_0046de10(void)
 * body: 0046de10-0046de9f
 */

void __fastcall FUN_0046de10(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piStack_4;
  
  piStack_4 = param_1;
  iVar1 = (**(code **)(*(int *)param_1[2] + 0x84))();
  piVar2 = (int *)FUN_00479110(&piStack_4);
  iVar4 = 0;
  if (*(short *)(iVar1 + 0x19c) != 0) {
    do {
      iVar3 = __strcmpi((char *)(*(int *)(*(int *)(*(int *)(iVar1 + 0x198) + iVar4 * 4) + 0x10) + 6)
                        ,(char *)(*piVar2 + 6));
      if (iVar3 == 0) {
        iVar1 = *(int *)(*(int *)(iVar1 + 0x198) + iVar4 * 4);
        goto LAB_0046de72;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(ushort *)(iVar1 + 0x19c));
  }
  iVar1 = 0;
LAB_0046de72:
  FUN_00475e70();
  (**(code **)(*param_1 + 0x14))(iVar1);
  param_1[9] = iVar1;
  param_1[10] = iVar1;
  param_1[0xb] = iVar1;
  return;
}


