
/* ==== FUN_00547390 @ 00547390 ==== 
 * signature: undefined FUN_00547390(void)
 * body: 00547390-0054748f
 */

void __thiscall FUN_00547390(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float10 fVar4;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = 0x3f800000;
  local_c = 0x3f800000;
  local_4 = 0;
  uVar2 = FUN_004d7930(param_2);
  fVar4 = (float10)0.0;
  if (*(char *)(param_1 + 0x26) != '\0') {
    fVar4 = (float10)FUN_005450a0(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0xc) + 0xa0) + 8),
                                  *(undefined4 *)
                                   (*(int *)(*(int *)(**(int **)(*(int *)(param_2 + 0xc) + 0x80) + 8
                                                     ) + 0xa0) + 8),&local_8,&local_c,&local_4,0);
  }
  uVar3 = 0x250;
  if (*(char *)(param_1 + 0x25) != '\0') {
    uVar3 = 0x251;
  }
  FUN_004c5c20(param_2,uVar2,uVar3,(float10)0.0 < fVar4,local_8,local_c,0x461c4000,1);
  cVar1 = FUN_0054e5c0(param_2);
  if (cVar1 != '\0') {
    FUN_004d59a0(0);
    FUN_004d59c0(0);
  }
  return;
}


