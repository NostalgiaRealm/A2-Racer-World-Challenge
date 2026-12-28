
/* ==== FUN_00411a4c @ 00411a4c ==== 
 * signature: int __register FUN_00411a4c(int param_1, int * param_2, undefined4 * param_3)
 * body: 00411a4c-00411ab1
 */

int FUN_00411a4c(int param_1,int *param_2,undefined4 *param_3)

{
  int local_114;
  char local_110 [4];
  byte local_10c [256];
  
  FUN_00403c44(local_10c,param_3,0xff);
  local_114 = FUN_00402fc0(*param_2,local_10c);
  local_110[0] = local_114 == 0;
  if (*(short *)(param_1 + 0x3a) != 0) {
    (**(code **)(param_1 + 0x38))
              (*(undefined4 *)(param_1 + 0x3c),param_1,param_3,local_110,&local_114);
  }
  if (local_110[0] != '\0') {
    FUN_00411878();
  }
  return local_114;
}


