
/* ==== FUN_00559783 @ 00559783 ==== 
 * signature: undefined FUN_00559783(void)
 * body: 00559783-005597cf
 */

float10 FUN_00559783(byte *param_1)

{
  uint uVar1;
  size_t sVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  while( true ) {
    if (DAT_0064f52c < 2) {
      uVar1 = (byte)PTR_DAT_0064f320[(uint)*param_1 * 2] & 8;
    }
    else {
      uVar1 = FUN_0055e54e(*param_1,8);
    }
    if (uVar1 == 0) break;
    param_1 = param_1 + 1;
  }
  uVar5 = 0;
  uVar4 = 0;
  sVar2 = _strlen((char *)param_1);
  iVar3 = FUN_0055e7f4(param_1,sVar2,uVar4,uVar5);
  return (float10)*(double *)(iVar3 + 0x10);
}


