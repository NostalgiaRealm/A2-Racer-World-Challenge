
/* ==== FUN_00553c33 @ 00553c33 ==== 
 * signature: undefined FUN_00553c33(void)
 * body: 00553c33-00553c7f
 */

float10 FUN_00553c33(byte *param_1)

{
  uint uVar1;
  size_t sVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  while( true ) {
    if (DAT_00640f1c < 2) {
      uVar1 = (byte)PTR_DAT_00640d10[(uint)*param_1 * 2] & 8;
    }
    else {
      uVar1 = FUN_00558a29(*param_1,8);
    }
    if (uVar1 == 0) break;
    param_1 = param_1 + 1;
  }
  uVar5 = 0;
  uVar4 = 0;
  sVar2 = _strlen((char *)param_1);
  iVar3 = FUN_00558cc4(param_1,sVar2,uVar4,uVar5);
  return (float10)*(double *)(iVar3 + 0x10);
}


