
/* ==== FUN_0043cdc4 @ 0043cdc4 ==== 
 * signature: undefined4 __register FUN_0043cdc4(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, int * param_7)
 * body: 0043cdc4-0043cdf2
 */

undefined4
FUN_0043cdc4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,int *param_7)

{
  int iVar1;
  
  iVar1 = FUN_00402d30((int *)&DAT_00439944,'\x01',param_3);
  *(undefined4 *)(iVar1 + 4) = param_4;
  *(int *)(iVar1 + 8) = param_7[2];
  iVar1 = FUN_0040f040(param_7,iVar1);
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}


