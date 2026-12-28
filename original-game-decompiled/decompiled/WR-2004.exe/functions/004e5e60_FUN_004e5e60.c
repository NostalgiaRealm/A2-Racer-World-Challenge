
/* ==== FUN_004e5e60 @ 004e5e60 ==== 
 * signature: undefined FUN_004e5e60(void)
 * body: 004e5e60-004e5f51
 */

void __thiscall FUN_004e5e60(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined1 *puVar4;
  
  puVar4 = &DAT_00654ebc;
  pcVar3 = s_VizType_00638a04;
  puVar2 = &param_3;
  FUN_00477bd0(s_Effect_00638620);
  FUN_00478720(puVar2,pcVar3,puVar4);
  if (*(short *)(param_3 + 2) != 0) {
    iVar1 = __strcmpi((char *)(param_3 + 6),s_STATIC_0062fcf4);
    if (iVar1 != 0) {
      iVar1 = __strcmpi((char *)(param_3 + 6),s_DYNAMIC_006389fc);
      if (iVar1 == 0) {
        *(undefined4 *)(param_1 + 0x90) = 1;
        FUN_00475e70();
        return;
      }
      iVar1 = __strcmpi((char *)(param_3 + 6),s_IGNORE_006389f4);
      if (iVar1 == 0) {
        *(undefined4 *)(param_1 + 0x90) = 0;
        FUN_00475e70();
        return;
      }
      iVar1 = __strcmpi((char *)(param_3 + 6),s_PERMANENT_006389e8);
      if (iVar1 == 0) {
        *(undefined4 *)(param_1 + 0x90) = 3;
        FUN_00475e70();
        return;
      }
    }
    *(undefined4 *)(param_1 + 0x90) = 2;
  }
  FUN_00475e70();
  return;
}


