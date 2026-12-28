
/* ==== FUN_005e18c0 @ 005e18c0 ==== 
 * signature: undefined FUN_005e18c0(void)
 * body: 005e18c0-005e198d
 */

void FUN_005e18c0(undefined4 param_1,int param_2,int *param_3)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  
  bVar2 = false;
  iVar4 = param_2 + 1;
  if ((&DAT_0065a3e0)[(byte)(&DAT_00659e88)[param_2]] != '\0') {
    iVar4 = param_2;
  }
  if (iVar4 < DAT_0065a5b0) {
    do {
      uVar3 = (uint)(byte)(&DAT_00659e88)[iVar4];
      bVar1 = (&DAT_0065a3e0)[uVar3];
      if (bVar1 == 0) break;
      if (((((char)bVar1 < '\x06') ||
           (*(double *)(&DAT_00659878 + uVar3 * 2) != *(double *)(&DAT_0065a568 + (uint)bVar1 * 8)))
          && (('\x04' < (char)bVar1 ||
              ((&DAT_00659878)[uVar3 * 2] != *(int *)(&DAT_0065a568 + (uint)bVar1 * 8))))) &&
         ((&DAT_0065a4a2)[uVar3] == '\0')) {
        bVar2 = true;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_0065a5b0);
    if (bVar2) {
      FUN_00553791(param_1,&DAT_0062da7c);
      for (; param_2 < iVar4; param_2 = param_2 + 1) {
        FUN_005e1720(param_1,(&DAT_00659e88)[param_2],0);
      }
    }
  }
  if (param_3 != (int *)0x0) {
    *param_3 = iVar4;
  }
  return;
}


