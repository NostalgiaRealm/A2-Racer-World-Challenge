
/* ==== FUN_0042a2b0 @ 0042a2b0 ==== 
 * signature: undefined FUN_0042a2b0(void)
 * body: 0042a2b0-0042a320
 */

void __thiscall FUN_0042a2b0(char *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  do {
    uVar3 = (uint)*(ushort *)(param_1 + 0xe);
    do {
      uVar3 = uVar3 - 1;
      if ((int)uVar3 < 0) {
        if (*param_1 == '\b') {
          iVar2 = *(int *)(param_1 + 4);
          iVar1 = *(int *)(param_1 + 8);
          if (iVar2 == 0) {
            *(int *)(*(int *)(param_2 + 8) + 0x1a4) = iVar1;
          }
          else {
            *(int *)(iVar2 + 8) = iVar1;
          }
          if (iVar1 != 0) {
            *(int *)(iVar1 + 4) = iVar2;
          }
          *param_1 = '\x01';
          iVar2 = *(int *)(param_2 + 8);
          iVar1 = *(int *)(iVar2 + 0x14);
          *(int *)(param_1 + 8) = iVar1;
          if (iVar1 != 0) {
            *(char **)(iVar1 + 4) = param_1;
          }
          param_1[4] = '\0';
          param_1[5] = '\0';
          param_1[6] = '\0';
          param_1[7] = '\0';
          *(char **)(iVar2 + 0x14) = param_1;
        }
        return;
      }
    } while ((*(char *)(*(int *)(*(int *)(param_1 + 0x10) + uVar3 * 4) + 0x7c) < '\b') ||
            (iVar2 = FUN_0042bb60(), iVar2 != 1));
  } while( true );
}


