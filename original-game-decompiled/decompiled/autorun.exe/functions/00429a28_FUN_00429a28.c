
/* ==== FUN_00429a28 @ 00429a28 ==== 
 * signature: undefined __register FUN_00429a28(int * param_1, int param_2)
 * body: 00429a28-00429a7d
 */

void FUN_00429a28(int *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 extraout_ECX;
  
  iVar2 = DAT_0044a740;
  if (*(char *)(DAT_0044a740 + 0x20) == '\0') {
    *(undefined1 *)(DAT_0044a740 + 0x20) = 1;
    iVar2 = FUN_0042ecc0(DAT_0044a740,0x68);
  }
  bVar1 = FUN_0043a018(CONCAT22((short)((uint)iVar2 >> 0x10),*(undefined2 *)(param_2 + 4)));
  *(byte *)(param_2 + 4) = bVar1;
  FUN_00402f3c(param_1,param_2,extraout_ECX);
  if (*(int *)(param_2 + 0xc) == 0) {
    (**(code **)(*param_1 + -0x10))(param_1,param_2);
  }
  return;
}


