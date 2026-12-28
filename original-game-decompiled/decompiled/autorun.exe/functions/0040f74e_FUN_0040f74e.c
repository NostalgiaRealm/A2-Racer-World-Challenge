
/* ==== FUN_0040f74e @ 0040f74e ==== 
 * signature: undefined __register FUN_0040f74e(int * param_1, int * param_2)
 * body: 0040f74e-0040f74f
 */

void FUN_0040f74e(int *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar2;
  code *pcStack_12c;
  code *pcStack_128;
  undefined1 *puStack_124;
  int iStack_118;
  undefined1 uStack_114;
  byte *pbStack_110;
  undefined1 uStack_10c;
  byte abStack_108 [256];
  int iStack_8;
  
  puStack_124 = &stack0xfffffffc;
  iStack_8 = 0;
  pcStack_128 = thunk_FUN_00403480;
  pcStack_12c = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_12c;
  if (param_2 == (int *)0x0) {
    FUN_00403a80(&iStack_8,0x40f81c);
  }
  else {
    puStack_124 = &stack0xfffffffc;
    FUN_00402cac(*param_2,abStack_108);
    FUN_00403c0c(&iStack_8,abStack_108);
  }
  iStack_118 = iStack_8;
  uStack_114 = 0xb;
  FUN_00402cac(*param_1,abStack_108);
  pbStack_110 = abStack_108;
  uStack_10c = 4;
  uVar2 = 1;
  uVar1 = FUN_0040ab60((int)&DAT_00407588,'\x01',(undefined4 *)PTR_PTR_00449be0,1,&iStack_118);
  FUN_004034b8(uVar1);
  *in_FS_OFFSET = uVar2;
  pcStack_12c = FUN_0040f80d;
  FUN_004039e8(&iStack_8);
  return;
}


