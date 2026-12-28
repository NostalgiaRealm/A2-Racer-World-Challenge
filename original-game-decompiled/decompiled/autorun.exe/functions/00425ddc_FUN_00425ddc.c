
/* ==== FUN_00425ddc @ 00425ddc ==== 
 * signature: undefined __register FUN_00425ddc(int * param_1, int param_2)
 * body: 00425ddc-00425e21
 */

void FUN_00425ddc(int *param_1,int param_2)

{
  FUN_0042460c(param_1,param_1);
  (**(code **)(*param_1 + -0x10))(param_1,param_2);
  if ((*(byte *)(param_1 + 0x10) & 2) != 0) {
    FUN_00424c48(param_1,'\x01');
  }
  if ((*(byte *)(param_1 + 0x10) & 8) != 0) {
    *(ushort *)(param_1 + 0x11) = *(ushort *)(param_1 + 0x11) | 2;
  }
  FUN_00425d98(param_1,param_2,0,0);
  return;
}


