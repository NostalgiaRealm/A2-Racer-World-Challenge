
/* ==== FUN_004e42f0 @ 004e42f0 ==== 
 * signature: undefined FUN_004e42f0(void)
 * body: 004e42f0-004e4382
 */

int __fastcall FUN_004e42f0(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  
  do {
    fVar1 = *(float *)(param_1 + 0x110);
    fVar2 = *(float *)(param_1 + 0x114);
    iVar3 = FUN_0055420a();
    *(float *)(param_1 + 0xf8) = (fVar1 - fVar2) * (float)(iVar3 % 10000) * 0.0001 + fVar2;
    *(undefined4 *)(param_1 + 0xfc) = 0xbf800000;
    *(undefined4 *)(param_1 + 0x100) = 0x3f800000;
    *(undefined1 *)(param_1 + 0x104) = 1;
    *(undefined1 *)(param_1 + 0x1a8) = 0;
    *(undefined1 *)(param_1 + 0x1a9) = 1;
    *(undefined4 *)(param_1 + 0x24c) = 0;
    param_1 = *(int *)(param_1 + 0x1c8);
  } while (param_1 != 0);
  return iVar3 / 10000;
}


