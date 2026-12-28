
/* ==== FUN_00446a45 @ 00446a45 ==== 
 * signature: int __register FUN_00446a45(int param_1, char param_2)
 * body: 00446a45-00446a47
 */

int FUN_00446a45(int param_1,char param_2)

{
  if ((*(int *)(param_1 + 4) != 0) && (param_2 != '\0')) {
    return *(int *)(param_1 + 4);
  }
  return *(int *)(param_1 + 8);
}


