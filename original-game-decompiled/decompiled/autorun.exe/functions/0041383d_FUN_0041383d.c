
/* ==== FUN_0041383d @ 0041383d ==== 
 * signature: undefined __register FUN_0041383d(int param_1, int param_2, undefined4 param_3)
 * body: 0041383d-0041383f
 */

void FUN_0041383d(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar2;
  char *pcStack_14;
  undefined1 uStack_10;
  char *pcStack_c;
  int iStack_8;
  
  pcStack_c = (char *)0x0;
  uVar2 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffd4;
  FUN_00403a80((int *)&pcStack_c,param_2);
  iStack_8 = 0;
  if (*(int *)(param_1 + 0x1c) != 0) {
    iStack_8 = FUN_00414044(*(int *)(param_1 + 0x1c),pcStack_c);
  }
  if (iStack_8 == 0) {
    if (*(short *)(param_1 + 0x52) != 0) {
      (**(code **)(param_1 + 0x50))
                (*(undefined4 *)(param_1 + 0x54),param_1,pcStack_c,&iStack_8,param_3);
    }
    if (iStack_8 == 0) {
      pcStack_14 = pcStack_c;
      uStack_10 = 0xb;
      uVar2 = 0;
      uVar1 = FUN_0040ab60((int)&DAT_0040d794,'\x01',(undefined4 *)PTR_PTR_00449b54,0,&pcStack_14);
      FUN_004034b8(uVar1);
    }
  }
  *in_FS_OFFSET = uVar2;
  FUN_004039e8((int *)&pcStack_c);
  return;
}


