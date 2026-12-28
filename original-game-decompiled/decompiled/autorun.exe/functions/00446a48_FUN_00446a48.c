
/* ==== FUN_00446a48 @ 00446a48 ==== 
 * signature: int __register FUN_00446a48(int param_1, char param_2)
 * body: 00446a48-00446a59
 */

int FUN_00446a48(int param_1,char param_2)

{
  if ((*(int *)(param_1 + 4) != 0) && (param_2 != '\0')) {
    return *(int *)(param_1 + 4);
  }
  return *(int *)(param_1 + 8);
}


