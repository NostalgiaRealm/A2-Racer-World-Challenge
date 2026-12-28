
/* ==== FUN_0043bf34 @ 0043bf34 ==== 
 * signature: undefined __register FUN_0043bf34(int param_1, int * param_2)
 * body: 0043bf34-0043bf99
 */

void FUN_0043bf34(int param_1,int *param_2)

{
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  
  FUN_00425c84(param_1,param_2);
  (**(code **)(*param_2 + 4))
            (param_2,"PixelsPerInch",
             CONCAT31((int3)((uint)extraout_ECX >> 8),*(undefined1 *)(param_1 + 0x4e)) ^ 1,
             FUN_0043c038,param_1,0,0);
  (**(code **)(*param_2 + 4))
            (param_2,"TextHeight",
             CONCAT31((int3)((uint)extraout_ECX_00 >> 8),*(undefined1 *)(param_1 + 0x4e)) ^ 1,
             FUN_0043c01c,param_1,FUN_0043c004,param_1);
  (**(code **)(*param_2 + 4))(param_2,"IgnoreFontProperty",0,0,0,FUN_0043bfe4,param_1);
  return;
}


