
/* ==== FUN_0044ce00 @ 0044ce00 ==== 
 * signature: undefined FUN_0044ce00(void)
 * body: 0044ce00-0044cf25
 */

void __thiscall FUN_0044ce00(int *param_1,float param_2)

{
  int iVar1;
  undefined4 unaff_ESI;
  float10 fVar2;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (((*(byte *)(param_1 + 2) >> 3 & 1) != 0) && ((float)param_1[8] != param_2)) {
    if ((char)param_1[0xb] == '\0') goto LAB_0044ce5a;
    fVar2 = (float10)(**(code **)(*param_1 + 0x40))(param_2);
    if (fVar2 != (float10)(float)param_1[10]) {
      param_1[10] = (int)(float)fVar2;
      goto LAB_0044ce5a;
    }
  }
  if ((*(byte *)(param_1 + 2) >> 3 & 1) == 0) {
    return;
  }
  if ((char)param_1[0x13] == '\0') {
    return;
  }
LAB_0044ce5a:
  if (param_1[0x11] != 0) {
    fVar2 = (float10)(**(code **)(*param_1 + 0x40))(param_2);
    iVar1 = param_1[0x11];
    param_1[10] = (int)(float)fVar2;
    if (*(int *)(iVar1 + 0xc) != 0) {
      FUN_00454080(&stack0xffffffec,(float)fVar2,*(int *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 0x10)
                   ,*(undefined4 *)(iVar1 + 8),param_1 + 0xe);
      FUN_0040a620(param_1[0xc] + 0x2c);
    }
    iVar1 = param_1[0x11];
    if (*(int *)(iVar1 + 0x18) != 0) {
      FUN_00453b30(&stack0xffffffec,param_1[10],*(int *)(iVar1 + 0x18),*(undefined4 *)(iVar1 + 0x1c)
                   ,*(undefined4 *)(iVar1 + 0x14),param_1 + 0xf);
      iVar1 = param_1[0xc];
      *(undefined4 *)(iVar1 + 0x50) = unaff_ESI;
      *(undefined4 *)(iVar1 + 0x54) = uStack_10;
      *(undefined4 *)(iVar1 + 0x58) = uStack_c;
    }
    iVar1 = param_1[0x11];
    if (*(int *)(iVar1 + 0x24) != 0) {
      fVar2 = (float10)FUN_0044c600(param_1[10],*(int *)(iVar1 + 0x24),*(undefined4 *)(iVar1 + 0x28)
                                    ,*(undefined4 *)(iVar1 + 0x20),param_1 + 0x10);
      *(float *)(param_1[0xc] + 0x5c) = (float)ABS(fVar2);
    }
    *(undefined1 *)(param_1 + 0x13) = 0;
  }
  return;
}


