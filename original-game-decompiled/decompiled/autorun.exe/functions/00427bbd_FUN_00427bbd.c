
/* ==== FUN_00427bbd @ 00427bbd ==== 
 * signature: undefined __register FUN_00427bbd(int * param_1, int * param_2)
 * body: 00427bbd-00427bbf
 */

void FUN_00427bbd(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  HCURSOR pHVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_120;
  code *pcStack_11c;
  code *pcStack_118;
  byte abStack_108 [256];
  undefined *puStack_8;
  
  pcStack_118 = (code *)&stack0xfffffffc;
  puStack_8 = (undefined *)0x0;
  pcStack_11c = thunk_FUN_00403480;
  uStack_120 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_120;
  FUN_00402a78(param_2,0x8c,0);
  *param_2 = param_1[0x15];
  param_2[1] = 0x44000000;
  FUN_00427b58(param_1,(uint *)(param_2 + 2));
  if ((*(byte *)(param_1 + 0x10) & 1) != 0) {
    param_2[1] = param_2[1] | 0x2000000;
    param_2[2] = param_2[2] | 0x10000;
  }
  if ((*(byte *)(param_1 + 8) & 0x10) == 0) {
    cVar1 = (**(code **)(*param_1 + 0x4c))();
    if (cVar1 == '\0') {
      param_2[1] = param_2[1] | 0x8000000;
    }
  }
  if ((char)param_1[0x5d] != '\0') {
    param_2[1] = param_2[1] | 0x10000;
  }
  param_2[3] = param_1[0xc];
  param_2[4] = param_1[0xd];
  param_2[5] = param_1[0xe];
  param_2[6] = param_1[0xf];
  if ((int *)param_1[9] == (int *)0x0) {
    param_2[7] = param_1[0x59];
  }
  else {
    iVar2 = FUN_0042aafc((int *)param_1[9]);
    param_2[7] = iVar2;
  }
  param_2[9] = 0xb;
  param_2[10] = (int)DefWindowProcA;
  pHVar3 = LoadCursorA((HINSTANCE)0x0,&DAT_00007f00);
  param_2[0xf] = (int)pHVar3;
  param_2[0x10] = 0;
  param_2[0xd] = DAT_0044a4d8;
  FUN_00402cac(*param_1,abStack_108);
  FUN_00403c0c((int *)&puStack_8,abStack_108);
  FUN_00408214((char *)(param_2 + 0x13),puStack_8);
  *in_FS_OFFSET = uStack_120;
  pcStack_118 = FUN_00427ce5;
  pcStack_11c = (code *)0x427cdd;
  FUN_004039e8((int *)&puStack_8);
  return;
}


