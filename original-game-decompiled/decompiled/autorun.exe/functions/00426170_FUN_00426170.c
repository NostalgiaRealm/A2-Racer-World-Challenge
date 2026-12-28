
/* ==== FUN_00426170 @ 00426170 ==== 
 * signature: undefined __register FUN_00426170(int * param_1)
 * body: 00426170-004261ac
 */

void FUN_00426170(int *param_1)

{
  bool bVar1;
  
  (**(code **)(*param_1 + -0x10))();
  bVar1 = FUN_00424c38(param_1);
  if (bVar1) {
    FUN_00424c48(param_1,'\0');
    if ((*(byte *)(param_1 + 0x11) & 1) != 0) {
      FUN_004259c8((int)param_1,0x202,0,0xffffffff);
      return;
    }
  }
  else {
    *(ushort *)(param_1 + 0x11) = *(ushort *)(param_1 + 0x11) & 0xfffe;
  }
  return;
}


