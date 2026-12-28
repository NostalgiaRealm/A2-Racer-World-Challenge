
/* ==== FUN_004e3f40 @ 004e3f40 ==== 
 * signature: undefined FUN_004e3f40(void)
 * body: 004e3f40-004e40df
 */

void __thiscall FUN_004e3f40(int param_1,undefined4 param_2,int param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  char cVar6;
  
  iVar3 = param_3;
  FUN_00475e60(param_3);
  iVar5 = __strcmpi((char *)(param_3 + 6),s_Collide_00633ff0);
  if (iVar5 == 0) {
    FUN_00475eb0(param_1 + 0x1ac);
  }
  if ((*(char *)(param_1 + 200) == '\0') || (*(char *)(param_1 + 0x1a8) != '\0')) {
    cVar6 = '\0';
  }
  else {
    cVar6 = '\x01';
  }
  cVar4 = FUN_0049eb50(cVar6,&param_3);
  if (cVar4 != '\0') {
    if (cVar6 == '\0') {
      if ((*(char *)(param_1 + 200) == '\0') || (*(char *)(param_1 + 0x1a8) != '\0')) {
        FUN_004e4110(0);
        fVar1 = *(float *)(param_1 + 0x110);
        fVar2 = *(float *)(param_1 + 0x114);
        iVar5 = FUN_0055420a();
        *(float *)(param_1 + 0xf8) = (fVar1 - fVar2) * (float)(iVar5 % 10000) * 0.0001 + fVar2;
        *(undefined4 *)(param_1 + 0xfc) = 0xbf800000;
        *(undefined4 *)(param_1 + 0x100) = 0x3f800000;
        *(undefined1 *)(param_1 + 0x104) = 1;
        *(undefined1 *)(param_1 + 0x1a8) = 0;
        *(undefined1 *)(param_1 + 0x1a9) = 1;
        *(undefined4 *)(param_1 + 0x24c) = 0;
        if (*(int *)(param_1 + 0x1c8) != 0) {
          FUN_004e42f0();
        }
        FUN_004e4110(1);
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x1a8) = 1;
    }
  }
  if (*(int *)(param_1 + 0x3b0) != 0) {
    cVar6 = *(char *)(*(int *)(param_1 + 0x3b0) + 0x19);
    cVar4 = FUN_0049eb50(cVar6,&param_3);
    if (cVar4 != '\0') {
      *(bool *)(*(int *)(param_1 + 0x3b0) + 0x19) = cVar6 == '\0';
    }
  }
  if (*(int **)(param_1 + 0x1c8) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1c8) + 0x34))(param_2,iVar3);
  }
  FUN_0049de20(param_2,iVar3);
  FUN_00475e70();
  return;
}


